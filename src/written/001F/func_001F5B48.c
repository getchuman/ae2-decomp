#include "vu0.h"

s128 func_001DA888(s32);
s32 func_001D3CE0(s128, s128, s32, s32, s32, s32);

void func_001F5B48(s32 arg0) {
    s128 center = func_001DA888(arg0);
    s32 i, j;
    s128 axis = 0x3F800000;
    for (i = -4; i < 4; i++) {
        f32 x = i * 6.25f;
        for (j = -4; j < 4; j++) {
            s128 dx = vec_scale(axis, x);
            s128 dz = vec_scale(vec_axis_z(), j * 6.25f);
            s128 dy = vec_scale(vec_axis_y(), 25.0f);
            s128 pos = vec_add(vec_add(center, dx), dz);
            func_001D3CE0(vec_add(pos, dy), vec_sub(pos, dy), 0, 0, 7, 0);
        }
    }
}
