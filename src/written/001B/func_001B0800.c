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
    color = pextlb_0b(shape->color);
    color = pextlh_0b(color);
    points = shape->points;
    VU0_VALUE(0)->l = count;
    VU0_VALUE(4)->w = 1;
    for (i = 0; i < count; i++) {
        VU0_VALUE(0x10)[i * 3].q = *points++;
        VU0_VALUE(0x30)[i * 3].q = color;
    }
    if (!vu0_clip()) {
        TRIANGLES_DRAW(packet, texture, list, 0xCA);
    }
    func_0034A520(packet);
}
