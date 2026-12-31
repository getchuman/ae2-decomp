#include "common.h"
#include "float_minmax.h"
#include "gs_packet.h"
#include "mmi.h"
#include "vu0.h"

/* Up to 16 effects that are drawn on the screen, in a ring. The names in this file are guesses. */
typedef struct {
    s128 at;
    s32 time; /* counts down from 0x40 */
    s32 kind;
    s32 pad18[2];
} Effect;

/* An effect on the screen; x and y are its middle, from -1 to 1. */
typedef struct {
    f32 x, y;
    f32 width, height;
    f32 alpha;
    f32 grey;
    s32 kind;
} Mark;

typedef struct {
    s32 index;
    f32 depth;
} Order;

typedef struct {
    u8 pad0[0x1000];
    Mark marks[16];
    Order order[16];
    Order sorted[16];
} ScratchPad;

#define SCRATCH ((ScratchPad *) 0x70000000)

void *memcpy(void *, const void *, u32);
f32 func_001A2C40(f32); /* the cosine */
s32 func_001A3868(s32, s32, s32);
void func_001A3BC0(void *, void *);
void func_001C8658(s32, s32);
s32 func_001C87E8(s32);
s32 func_0034BE40(s128);
s64 func_0034BEB8(s32);
void func_0034D3E0(s32);
extern f32 D_003DD3C0[4][4];
extern s128 D_004FAEA0[];
extern s32 D_0053479C;
extern char D_00534860[];
extern Effect *D_00536400;
extern s32 D_00536404; /* the first effect of the ring */
extern s32 D_00536408; /* how many there are */
extern f32 D_0053640C, D_00536410;
extern s64 D_00536418, D_00536420;

/* The effect with this number, from the first one on. */
Effect *func_001AF218(s32 index) {
    return &D_00536400[(D_00536404 + index) & 0xF];
}

/* Takes the first effect out. */
void func_001AF238(void) {
    D_00536404 = (D_00536404 + 1) & 0xF;
}

/* Makes room for the effects. */
void func_001AF250(void) {
    Effect *effects = (Effect *) func_001A3868(16 * sizeof(Effect), (s32) D_00534860, D_0053479C);

    D_00536408 = 0;
    D_00536400 = effects;
    D_00536404 = 0;
}

/* Frees them. */
void func_001AF288(void) {
    func_001A3BC0(D_00536400, (void *) D_0053479C);
}

/* A new effect; if there are 16, it replaces the first one. */
void func_001AF2A8(s128 at, s32 kind) {
    Effect *effect = func_001AF218(D_00536408);
    s128 from;

    if (D_00536408 == 16) {
        func_001AF238();
    } else {
        D_00536408++;
    }
    from = vec_sub(at, vec_only_y(1.5f));
    effect->kind = kind;
    effect->time = 0x40;
    effect->at = from;
}

/* One step: an effect whose time is over goes. */
void func_001AF340(void) {
    s32 i = 0;

    while (i < D_00536408) {
        Effect *effect = func_001AF218(i);

        if (--effect->time == 0) {
            func_001AF238();
            D_00536408--;
        } else {
            i++;
        }
    }
}

static inline GsEntry *put_value(GsEntry *entry, s64 value, s64 reg) {
    entry->l[1] = reg;
    entry->l[0] = value;
    return entry + 1;
}

static inline u32 pack_color(s32 r, s32 g, s32 b, s32 a) {
    s128 low = pextlb(b, r);
    s128 high = pextlb(a, g);

    return low_word(pextlb(high, low));
}

/* A corner of a picture: the place in the texture, then the place on the screen, in halves of the mark's size. A macro is an
   inference: with an inline function the compiler takes the constants out of the loop. The next entry is counted up in the
   pointer itself and then handed on; written as `entry = point + 1`, two steps become one. */
#define PUT_CORNER(u, v, right_, down_) { \
    GsEntry *point; \
    f32 x, y; \
\
    entry->h[0] = u; \
    entry->h[1] = v; \
    entry->l[1] = 3; \
    point = entry + 1; \
    across = right_; \
    down = down_; \
    x = (mark->x + mark->width * across) * 0.5f; \
    y = (mark->y + mark->height * down) * 0.5f; \
    across = x * 512.0f; \
    down = y * 448.0f; \
    point->h[0] = (u32) ((across + 2048.0f) * 16.0f); \
    point->h[1] = (u32) ((down + 2048.0f) * 16.0f); \
    point->w[1] = -1; \
    point->l[1] = 5; \
    point++; \
    entry = point; \
}

/* Where the effect is on the screen; the result is 1 / depth, or -1 if it cannot be seen. */
static inline f32 project(Mark *mark, Effect *effect) {
    f32 age = 1.0f - effect->time * 0.015625f;
    f32 part = 1.0f - age;
    f32 depth, width, height, x, y;
    s128 at;

    part *= part;
    part *= part;
    part = 1.0f - part * part;
    at = mat_apply(D_003DD3C0, vec_add(effect->at, vec_only_y(part * 7.5f)));
    if (low_float(prot3w(pcpyud_a0(at))) <= 0.0f) {
        return -1.0f;
    }
    depth = 1.0f / low_float(prot3w(pcpyud_a0(at)));
    at = vec_scale(at, depth);
    width = depth * D_0053640C;
    height = depth * D_00536410;
    if (age < 0.25f) {
        part = age * 4.0f;

        part += func_001A2C40(part * 3.1415926f - 1.5707963f) * 0.5f;
        width *= part;
        height *= part;
    } else if (age > 0.9f) {
        part = (age - 0.9f) * 10.0f;

        part *= part;
        width *= part * 3.0f + 1.0f;
        height *= 1.0f - func_001A2C40(part * 1.5707963f - 1.5707963f);
    }
    x = low_float(at);
    y = low_float(prot3w(at));
    if (x + width < -1.0f || x - width > 1.0f) {
        return -1.0f;
    }
    if (y + height < -1.0f || y - height > 1.0f) {
        return -1.0f;
    }
    if (effect->time == 0x37 || effect->time == 0x38) {
        mark->grey = 1.0f;
        mark->alpha = 2.0f;
    } else if (effect->time == 0x36) {
        mark->alpha = 1.0f;
        mark->grey = 0.0f;
    } else {
        mark->grey = 1.0f;
        if (age > 0.9f) {
            mark->alpha = (1.0f - age) * 10.0f;
        } else {
            mark->alpha = 1.0f;
        }
    }
    mark->x = x;
    mark->y = y;
    mark->width = width;
    mark->height = height;
    mark->kind = effect->kind;
    return depth;
}
/* Moves a pointer on by so many bytes. */
static inline void skip(u8 **pointer, s32 size) {
    *pointer += size;
}

/* Draws the effects, those far away first. */
void func_001AF3B0(void) {
    VecUnion width, height;
    s128 row, column;
    u8 *marks = (u8 *) SCRATCH;
    u8 *order = (u8 *) SCRATCH;
    Order *sorted = SCRATCH->sorted;
    s32 count;
    s32 image;
    GsEntry *start;
    GsEntry *packet;
    s32 i;

    skip(&marks, 0x1000);
    skip(&order, 0x11C0);
    row = vec_set(D_003DD3C0[0][0], D_003DD3C0[1][0], D_003DD3C0[2][0], 0.0f);
    column = vec_set(D_003DD3C0[0][1], D_003DD3C0[1][1], D_003DD3C0[2][1], 0.0f);
    width.v = vec_length(row);
    D_0053640C = width.f[0] * 8.0f;
    height.v = vec_length(column);
    D_00536410 = height.f[0] * 8.0f;
    for (i = 0, count = 0; i < D_00536408; i++) {
        f32 depth = project(&((Mark *) marks)[count], func_001AF218(i));

        if (depth > 0.0f) {
            ((Order *) order)[count].index = count;
            ((Order *) order)[count].depth = depth;
            count++;
        }
    }
    memcpy(SCRATCH->sorted, order, count * sizeof(Order));
    {
        s32 i;

        for (i = 0; i < count - 1; i++) {
            s32 j;
            f32 nearest = sorted[i].depth;
            s32 found = i;
            s32 index;
            Order *other;

            for (j = i; j < count; j++) {
                if (sorted[j].depth < nearest) {
                    nearest = sorted[j].depth;
                    found = j;
                }
            }
            other = &sorted[found];
            index = sorted[i].index;
            other->depth = sorted[i].depth;
            sorted[i].index = other->index;
            other->index = index;
        }
    }
    image = func_0034BE40(D_004FAEA0[0]);
    func_0034D3E0(image);
    D_00536418 = func_0034BEB8(image);
    D_00536420 = D_00536418 | 0x1800000000;
    start = (GsEntry *) func_001C87E8(0x13);
    packet = start + 1;
    packet = put_value(packet, 0, 0x47);
    packet = put_value(packet, 0x156, 0);
    packet = put_value(packet, 0x44, 0x42);
    for (i = 0; i < count; i++) {
        /* matching device: the address as a sum with the index first; as an element of `marks` the two are added the other way round. */
        Mark *mark = (Mark *) (SCRATCH->sorted[i].index * sizeof(Mark) + (u32) marks);
        f32 alpha = mark->alpha;
        f32 grey = mark->grey;
        s32 a, c;
        GsEntry *entry, *color;
        f32 across, down;

        if (alpha > 1.0f) {
            packet->l[0] = D_00536420;
            packet->l[1] = 6;
            color = packet + 1;
            a = int_min((alpha - 1.0f) * 256.0f, 0xFF);
        } else {
            packet->l[0] = D_00536418;
            packet->l[1] = 6;
            color = packet + 1;
            a = alpha * 128.0f;
        }
        c = grey * 128.0f;
        color->w[0] = pack_color(c, c, c, a);
        color->f[1] = 1.0f;
        color->l[1] = 1;
        color++;
        entry = color;
        if (mark->kind != 0) {
            PUT_CORNER(0x380, 0x200, -0.72f, -0.18f)
            PUT_CORNER(0x540, 0x400, -0.26f, 0.28f)
            PUT_CORNER(0x1C0, 0, -0.36f, -0.33f)
            PUT_CORNER(0x380, 0x200, 0.3f, 0.33f)
            PUT_CORNER(0, 0, 0.10f, -0.33f)
            PUT_CORNER(0x1C0, 0x200, 0.76f, 0.33f)
        } else {
            PUT_CORNER(0x380, 0x200, -0.49f, -0.18f)
            PUT_CORNER(0x540, 0x400, -0.03f, 0.28f)
            PUT_CORNER(0x8C0, 0, -0.13f, -0.33f)
            PUT_CORNER(0xA80, 0x200, 0.53f, 0.33f)
        }
        packet = entry;
    }
    start->l[1] = 0xE;
    start->l[0] = (packet - start - 1) | 0x1000000000008000;
    func_001C8658((s32) packet, 1);
}
