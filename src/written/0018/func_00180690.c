#include "vu0_clip.h"
#include "vu0.h"
#include "gs_packet.h"

/* The names are guesses. */
typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(8))) Color;

typedef struct {
    s128 position;
    u8 pad10[0x20];
    f32 scale;
    u8 pad34[0xC];
    Color color, step;
    f32 brightness;
    s32 count, first;
    s128 *points;
    u8 pad70[0x10];
    s32 active;
} Line;

typedef struct {
    s128 position, texture, color;
} Corner;

#define CORNERS ((Corner *) 0x70001000)
#define ENTRY(packet) ((GsEntry *) (packet))

s32 frame_memory_left(void);
s128 depth_list_texture(s32);

void func_001806E8(s128, f32, f32, Color, Color, s32, s32, s128 *, s32, s32);

extern s64 D_003B3918[];
extern s32 D_0053440C;

void func_00180690(Line *line) {
    if (line->active != 0) {
        func_001806E8(line->position, line->scale, line->brightness, line->color, line->step, D_0053440C, 2, line->points, line->count, line->first);
    }
}

/* As triangles_start, but the packet goes to the front of its place in the list, whatever is there. */
static inline void line_start(Triangles *packet, s128 texture, Entry *list) {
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

/* matching device: the bits come first, so that they are made before the loop. */
static inline s64 line_tag(s64 bits, s64 count) {
    return count | bits | 0x3000400000008000LL;
}

/* Draws a line through count points that lie in a ring, from the point first backwards. The color changes by the same step from
   point to point, and flags has the way to draw for the graphics chip. */
void func_001806E8(s128 position, f32 scale, f32 brightness, Color color, Color step, s32 flags, s32 blend, s128 *points, s32 count, s32 first) {
    s128 translation;
    Entry *list = depth_list_get(1);
    Triangles *packet;
    Corner *corners;
    s128 at, now, change;
    s32 i, extra, index;

    if ((u32) frame_memory_left() < count * 0x30 + 0x4000) {
        return;
    }
    packet = frame_memory_begin();
    corners = CORNERS;
    now = vec_with_w(*(s128 *) &color, color.w * brightness);
    change = vec_with_w(*(s128 *) &step, step.w * brightness);
    now = vec_clamp(now, 0.0f, 255.0f);
    translation = position;
    mat_translation((void *) 0x70003210, &translation);
    mat_set_scale((void *) 0x70003250, scale);
    mat_mul((void *) 0x70003210, (void *) 0x70003250, (void *) 0x70003210);
    vu0_set_matrix((s128 *) 0x70003210);
    index = first;
    at = points[index];
    extra = flags & 0x40 ? 3 : 0;
    for (i = 0; i < count - 1; i++) {
        s128 next, later, texture;
        Value *data, *place;
        s32 k;
        s64 prim = flags;

        index = (count + index - 1) % count;
        next = points[index];
        later = vec_clamp(vec_add(now, change), 0.0f, 255.0f);
        corners[0].position = at;
        corners[0].color = vec_to_int(now);
        corners[1].position = next;
        corners[1].color = vec_to_int(later);
        place = (Value *) CORNERS;
        data = VU0_VALUE(0);
        data->q = vec_words(2, 0, 0, 0);
        data = VU0_VALUE(0x10);
        for (k = 0; k < 2; k++) {
            s128 a = place[0].q;
            s128 b = place[1].q;
            s128 c = place[2].q;

            quad_set_two(data, a, b);
            quad_set(&data[2], c);
            place += 3;
            data += 3;
        }
        __asm__ volatile("qmtc2 $0,$vf9");
        __asm__ volatile("sync");
        __asm__ volatile("vnop\n\tvcallms 0x0");
        texture = depth_list_texture(-1);
        if (!vu0_wait()) {
            s32 found, size;

            line_start(packet, texture, list);
            place = ((Triangles *) (extra * 16 + (s32) packet))->values;
            vu0_join();
            vu0_status();
            {
                s32 offset = VU0_VALUE(8)->w * 16;

                found = VU0_VALUE(offset)->w;
                data = VU0_VALUE(0x10);
                data = (Value *) ((s32) data + offset);
            }
            for (k = 0; k < found; k++) {
                s128 a = data[0].q;
                s128 b = data[1].q;
                s128 c = data[2].q;

                quad_set_two(place, a, b);
                quad_set(&place[2], c);
                data += 3;
                place += 3;
            }
            size = found * 3;
            triangles_set_size(packet, size + extra);
            packet = (Triangles *) packet->gif;
            if (extra) {
                ENTRY(packet)->l[0] = 0x2000000000000001LL;
                ENTRY(packet)->l[1] = 0xEE;
                packet = (Triangles *) (ENTRY(packet) + 1);
                ENTRY(packet)->l[0] = 0x51001;
                ENTRY(packet)->l[1] = 0x47;
                packet = (Triangles *) (ENTRY(packet) + 1);
                ENTRY(packet)->l[0] = D_003B3918[blend];
                ENTRY(packet)->l[1] = 0x42;
                packet = (Triangles *) (ENTRY(packet) + 1);
            }
            ENTRY(packet)->l[0] = line_tag(prim << 47, found);
            ENTRY(packet)->l[1] = 0x512;
            packet = (Triangles *) (ENTRY(packet) + 1);
            packet = (Triangles *) (ENTRY(packet) + size);
        }
        at = next;
        now = later;
    }
    frame_memory_end(packet);
}
