#include "vu0_clip.h"
#include "vu0.h"
#include "gs_packet.h"
#include "float_minmax.h"
#include "game.h"

/* The names are guesses. */
typedef struct {
    s128 position, texture, color;
} Corner;

/* A light that is shown: how long it has been there and what changes from frame to frame. */
typedef struct {
    s32 kind;
    f32 angle, turn, time, length, size, scale, phase;
    f32 jitter[4];
    VecUnion glow, spread;
    s128 last, before, unk70, ringBefore;
} Light;

typedef struct {
    VecUnion glow;
    s128 ring;
    s128 range;
    f32 turn, size, width, unk3C;
} LightKind;

#define CORNERS ((Corner *) 0x70001000)
#define ENTRY(packet) ((GsEntry *) (packet))

s128 depth_list_texture(s32);
f32 float_cos(f32); /* the cosine */
void mat_turn_y(void *, f32);

extern s128 D_003DD340[];
extern LightKind D_004D1040[];
extern Corner *D_004D1180[];
extern s32 D_004D1188[];
extern Corner D_004D1190[4];
extern s32 D_0053663C, D_00536640, D_00536644, D_00536648;
extern Light D_005D6AD0[];
extern s128 D_005D7E20[];

/* What comes after the point. */
static inline f32 float_fraction(f32 x) {
    f32 r;

    __asm__ volatile("cvt.w.s %0,%1\n\tcvt.s.w %0,%0\n\tsub.s %0,%1,%0" : "=&f"(r) : "f"(x));
    return r;
}

/* The fourth number of a vector, taken from the register. */
static inline f32 vec_last(s128 v) {
    return low_float(prot3w(pcpyud_a0(v)));
}

/* The vector v with w as the fourth number. matching device: as an inline function (vec_with_w) the number is loaded before the loop. */
#define with_last(v, w) ({ s128 r_; __asm__("pcpyld %0,%2,%1" : "=r"(r_) : "r"(v), "r"(prot3w(ppacw(w, v)))); r_; })

/* As triangles_start, but the packet goes to the front of its place in the list, whatever is there. */
static inline void light_start(Triangles *packet, s128 texture, Entry *list) {
    Entry *entry, *at;
    s32 far, i;
    u32 next;

    packet->texture = texture;
    packet->link.v = 0;
    far = VU0_VALUE(0xC)->w;
    if (far > 0xFFFFFF) {
        far = 0xFFFFFF;
    }
    packet->link.link.depth = far;
    packet->link.link.tag = 0x20000000;
    __asm__ volatile("sync\n\tvnop\n\tvcallms 0x1B8" : :);
    entry = (Entry *) UNCACHED(packet);
    i = entry->link.depth >> 12;
    i = 0xFFE - i;
    if (i <= 0) {
        i = 1;
    } else if (i >= 0xFFF) {
        i = 0xFFE;
    }
    at = &list[i];
    next = at->link.next;
    at->link.next = PHYSICAL(entry);
    entry->link.next = PHYSICAL(next);
}

/* One quadword, read with lq. matching device: a load in C counts as fewer uses of the address, and the two pointers of the loop below
   then change their registers. */
#define quad_load(from) ({ s128 q_; __asm__("lq %0,%1" : "=r"(q_) : "m"(*(from))); q_; })

/* Brings count corners to the vector unit and has it clip them. */
#define CLIP_CORNERS(corners, count)                                   \
    {                                                                  \
        s32 number = count;                                            \
        Value *source = (Value *) (corners);                           \
        Value *to = VU0_VALUE(0);                                      \
        s32 k;                                                         \
                                                                       \
        *(s128 *) to = vec_words(number, 0, 0, 0);                     \
        to = VU0_VALUE(0x10);                                          \
        for (k = 0; k < count; k++) {                                  \
            s128 a = quad_load(&source[0]);                            \
            s128 b = quad_load(&source[1]);                            \
            s128 c = quad_load(&source[2]);                            \
                                                                       \
            quad_set_two(to, a, b);                                    \
            quad_set(&to[2], c);                                       \
            source += 3;                                               \
            to += 3;                                                   \
        }                                                              \
        __asm__ volatile("qmtc2 $0,$vf9");                             \
        __asm__ volatile("sync");                                      \
        __asm__ volatile("vnop\n\tvcallms 0x0");                       \
    }

/* Copies the corners that the vector unit leaves and returns how many there are. */
static inline s32 corners_left(Value *to) {
    Value *from;
    s32 found, offset, k;

    vu0_join();
    vu0_status();
    offset = VU0_VALUE(8)->w * 16;
    found = VU0_VALUE(offset)->w;
    from = VU0_VALUE(0x10);
    from = (Value *) ((s32) from + offset);
    for (k = 0; k < found; k++) {
        s128 a = from[0].q;
        s128 b = from[1].q;
        s128 c = from[2].q;

        quad_set_two(to, a, b);
        quad_set(&to[2], c);
        from += 3;
        to += 3;
    }
    return found;
}

/* Puts what is left of the corners in the packet; blend is the way to mix the colors. */
#define DRAW_CORNERS(packet, texture, list, blend)                 \
    {                                                              \
        light_start(packet, texture, list);                        \
        found = corners_left(&packet->values[3]);                  \
        triangles_set_size(packet, found * 3 + 3);                 \
        packet = (Triangles *) packet->gif;                        \
        ENTRY(packet)->l[0] = 0x2000000000000001LL;                \
        ENTRY(packet)->l[1] = 0xEE;                                \
        packet = (Triangles *) (ENTRY(packet) + 1);                \
        ENTRY(packet)->l[0] = 0x51001;                             \
        ENTRY(packet)->l[1] = 0x47;                                \
        packet = (Triangles *) (ENTRY(packet) + 1);                \
        ENTRY(packet)->l[0] = blend;                               \
        ENTRY(packet)->l[1] = 0x42;                                \
        packet = (Triangles *) (ENTRY(packet) + 1);                \
        ENTRY(packet)->l[0] = found | 0x302EC00000008000LL;        \
        ENTRY(packet)->l[1] = 0x512;                               \
        packet = (Triangles *) (ENTRY(packet) + 1);                \
        packet = (Triangles *) (ENTRY(packet) + found * 3);        \
    }

/* Draws a light: nine glowing squares in a row, and two rings of triangles around it, each once more turned by half a turn. */
void plamp_draw(s32 number, s128 *place) {
    s128 matrix[4], turned[4], sized[4];
    VecUnion spread, glow;
    Light *light = &D_005D6AD0[number];
    LightKind *kind = &D_004D1040[light->kind];
    s32 j, n;
    Triangles *packet;
    Entry *list;
    s32 found;
    Corner *corners;
    s128 color, texture;
    f32 part, angle;

    if (light->kind < 0) {
        return;
    }
    part = 1.0f;
    if (!(light->length <= 0.0f)) {
        part = light->time / light->length;
    }
    if (light->kind == 1 && part >= 1.0f) {
        return;
    }
    if (!(D_003B20A0.pause & 0x11)) {
        s32 i;

        for (i = 0; i < 3; i++) {
            light->jitter[i] = random_unit();
        }
        light->angle = float_mod(light->angle + kind->turn * light->turn, 6.2831851f);
        if (light->time < light->length) {
            light->time += 1.0f;
        }
        light->phase += 0.03125f;
        if (light->phase >= 1.0f) {
            light->phase = float_fraction(light->phase);
        }
        light->glow.v = random_vector();
        light->spread.v = random_vector();
    }
    list = depth_list_get(1);
    angle = light->angle;
    packet = frame_memory_begin();
    for (n = -4; n < 5; n++) {
        s32 big = 0;
        s32 away;
        f32 far, size, high, extra, width;
        s32 step;

        if (n == -2 || n == 2) {
            big = 1;
        }
        away = n < 0 ? -n : n;
        glow.v = kind->glow.v;
        spread.v = light->glow.v;
        spread.f[3] = 4 - away;
        if ((u32) (D_003B20A0.map - 110) < 2) {
            spread.f[3] *= 0.5f;
            glow.f[3] *= 0.5f;
        }
        color = vec_add(glow.v, vec_mul(spread.v, kind->range));
        if (part < 1.0f) {
            color = vec_add(vec_scale(light->before, 1.0f - part), vec_scale(color, part));
        }
        light->last = color;
        color = vec_to_int(color);
        D_004D1190[0].color = color;
        D_004D1190[1].color = color;
        D_004D1190[2].color = color;
        D_004D1190[3].color = color;
        far = (kind->size * 0.79999999f + 2.4999998f) * 0.59999999f * (n * float_cos(angle * 0.5f - 1.5707963f)) * light->scale;
        extra = light->jitter[0] * 50.0f;
        high = kind->size * 0.1f + 0.7f;
        step = away * 20 + 16;
        width = kind->width;
        if (!big) {
            size = (step + 30 + extra) * light->scale * (width * high);
        } else {
            size = (step + extra) * light->scale * (width * high);
        }
        mat_set_scale(sized, size);
        mat_mul(matrix, sized, D_003DD340);
        {
            f32 x = float_cos(angle) * far;
            f32 z = float_cos(angle - 1.5707963f) * far;

            matrix[3] = mat_apply(place, vec_set(x, 0.0f, z, 1.0f));
        }
        vu0_set_matrix(matrix);
        CLIP_CORNERS(D_004D1190, 4);
        texture = big ? depth_list_texture(D_00536648) : depth_list_texture(D_00536644);
        if (!vu0_wait()) {
            DRAW_CORNERS(packet, texture, list, 0x48);
        }
    }
    frame_memory_end(packet);
    corners = CORNERS;
    spread.v = light->spread.v;
    packet = frame_memory_begin();
    for (j = 0; j < 2; j++) {
        Corner *points = D_004D1180[j];
        s32 count = D_004D1188[j];
        s128 name, base, range;
        f32 size, turn;
        s32 i;

        if (j == 0) {
            size = (kind->size + light->jitter[1] * 1.9999999f + 2.9999998f) * light->size;
            light->unk70 = color;
            base = kind->ring;
            range = kind->range;
            name = D_0053663C;
        } else {
            s128 *to = D_005D7E20;
            f32 red, blue, last;

            blue = 20.0f;
            last = 14.0f;
            red = 240.0f;
            to[1] = vec_set(0.0f, light->phase + 1.0f, 1.0f, 0.0f);
            to++;
            base = vec_set(red, 100.0f, blue, last);
            range = with_last(kind->range, 10.0f);
            size = (kind->size + light->jitter[2] * 0.3f + 2.9999998f) * light->size;
            name = D_00536640;
        }
        if ((u32) (D_003B20A0.map - 110) < 2) {
            base = vec_with_w(base, vec_last(base) * 0.5f);
            range = vec_with_w(range, vec_last(range) * 0.5f);
        }
        texture = depth_list_texture((s32) name);
        color = vec_add(base, vec_mul(spread.v, range));
        if (part < 1.0f) {
            color = vec_add(vec_scale(light->ringBefore, 1.0f - part), vec_scale(color, part));
        }
        corners[0].position = points[0].position;
        corners[0].texture = points[0].texture;
        ((VecUnion *) &corners[0].color)->v = vec_to_int(color);
        turn = light->angle;
        for (n = 1; n >= 0; n--) {
            mat_set_scale(sized, size);
            mat_turn_y(turned, turn);
            mat_mul(matrix, sized, turned);
            mat_mul(matrix, place, matrix);
            vu0_set_matrix(matrix);
            for (i = 1; i < count; i++) {
                corners[1].position = points[i].position;
                corners[1].texture = points[i].texture;
                corners[1].color = points[i].color;
                corners[2].position = points[i + 1].position;
                corners[2].texture = points[i + 1].texture;
                corners[2].color = points[i + 1].color;
                CLIP_CORNERS(CORNERS, 3);
                if (!vu0_wait()) {
                    DRAW_CORNERS(packet, texture, list, j == 0 ? 0x48 : 0x49);
                }
            }
            turn += 3.1415926f;
        }
    }
    frame_memory_end(packet);
}
