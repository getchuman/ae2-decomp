#include "vu0.h"

s128 object_position(s32);
s32 map_hit_line(s128, s128, s32, s32, s32, s32);

void probe_draw(s32 arg0) {
    s128 center = object_position(arg0);
    s32 i, j;
    s128 axis = 0x3F800000;
    for (i = -4; i < 4; i++) {
        f32 x = i * 6.25f;
        for (j = -4; j < 4; j++) {
            s128 dx = vec_scale(axis, x);
            s128 dz = vec_scale(vec_axis_z(), j * 6.25f);
            s128 dy = vec_scale(vec_axis_y(), 25.0f);
            s128 pos = vec_add(vec_add(center, dx), dz);
            map_hit_line(vec_add(pos, dy), vec_sub(pos, dy), 0, 0, 7, 0);
        }
    }
}
