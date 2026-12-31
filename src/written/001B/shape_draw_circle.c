#include "vu0_clip.h"
#include "vu0.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    s128 unk0;
    s128 center;
    u8 pad20[0x30];
    s32 color;
    u8 pad54[4];
    f32 radius;
    u8 pad5C[0xC];
    s32 count;
} Circle;

f32 float_cos(f32);

/* Draws a circle as a fan of triangles in one color. */
void shape_draw_circle(Circle *circle) {
    Entry *list = depth_list_get(1);
    Triangles *packet = frame_memory_begin();
    s128 texture = depth_list_locked_texture(0x1001);
    s128 color;
    s32 count, i;
    f32 radius;

    vu0_set_matrix((s128 *) 0x70003000);
    count = circle->count;
    color = pextlb_0b(circle->color);
    color = pextlh_0b(color);
    VU0_VALUE(0)->l = count + 1;
    VU0_VALUE(4)->w = 1;
    radius = circle->radius;
    for (i = 0; i <= count; i++) {
        VecUnion point;
        f32 angle = i * 2.0f * 3.1415926f / count;

        point.f[0] = radius * float_cos(angle - 1.5707963f);
        point.f[1] = 0.0f;
        point.f[2] = radius * float_cos(angle);
        VU0_VALUE(0x10)[i * 3].q = vec_add(point.v, circle->center);
        VU0_VALUE(0x30)[i * 3].q = color;
    }
    if (!vu0_clip()) {
        TRIANGLES_DRAW(packet, texture, list, 0xCA);
    }
    frame_memory_end(packet);
}
