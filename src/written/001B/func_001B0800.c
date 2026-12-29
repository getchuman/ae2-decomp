#include "vu0_clip.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    u8 pad0[0x50];
    s32 color;
    u8 pad54[0x18];
    s32 count;
    s128 *points;
    s128 *matrix;
} Shape;

/* The low half of a value spread to twice the size, with zeros between. */
#define pextlb_0(v) ({ s128 r_; __asm__("pextlb %0,$0,%1" : "=r"(r_) : "r"(v)); r_; })
#define pextlh_0(v) ({ s128 r_; __asm__("pextlh %0,$0,%1" : "=r"(r_) : "r"(v)); r_; })

/* Draws a shape with one color; without a matrix of its own it uses the one on the scratchpad. */
void func_001B0800(Shape *shape) {
    Entry *list = func_00352DE8(1);
    Triangles *packet = func_0034A510();
    s128 texture = func_003534C0(0x1005);
    s128 color;
    s128 *points;
    s32 count, i;

    if (shape->matrix != 0) {
        vu0_set_matrix(shape->matrix);
    } else {
        vu0_set_matrix((s128 *) 0x70003000);
    }
    count = shape->count;
    color = pextlb_0(shape->color);
    color = pextlh_0(color);
    points = shape->points;
    VU0_VALUE(0)->l = count;
    VU0_VALUE(4)->w = 1;
    for (i = 0; i < count; i++) {
        VU0_VALUE(0x10)[i * 3].q = *points++;
        VU0_VALUE(0x30)[i * 3].q = color;
    }
    if (!vu0_clip()) {
        Value *to, *from;
        s32 found, k;

        triangles_start(packet, texture, list);
        to = packet->values;
        vu0_join();
        vu0_status();
        {
            s32 offset = VU0_VALUE(8)->w * 16;

            found = VU0_VALUE(offset)->w;
            from = VU0_VALUE(0x10);
            from = (Value *) ((s32) from + offset);
        }
        for (k = 0; k < found; k++) {
            s128 a = from[1].q;
            /* matching device: the second load as inline assembly. */
            s128 b = quad_get(&from[2]);

            to[0].q = a;
            to[1].q = b;
            from += 3;
            to += 2;
        }
        if (found == 0) {
            packet = (Triangles *) packet->gif;
        } else {
            triangles_set_size(packet, found * 2);
            packet->gif[1] = 0x51;
            packet->gif[0] = gif_tag(found, 0xCA);
            packet = (Triangles *) &packet->values[found * 2];
        }
    }
    func_0034A520(packet);
}
