#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "vec_random_xz.h"
void func_00201BD8(s32, s32, s32, s32, s32);
s32 box_touches_ball(s32, s128, f32);

extern M2C_UNK D_00512760[];

/* Finds random places in an area; returns how many. The names are guesses. */
s32 func_001C5930(s32 area, s128 *places, s32 tries) {
    VecUnion low, high, size;
    f32 bottom, top;
    s128 offset, axis_x, axis_z;
    f32 least, start_x, start_z, size_x, size_z;
    s32 axis, i, count;

    if (area == 0 && tries != 0) {
        *places = vec_scale(vec_random_xz(), 6.0f);
        return 1;
    }
    func_00201BD8(area, (s32) &low, (s32) &high, (s32) &bottom, (s32) &top);
    size.v = vec_sub(high.v, low.v);
    offset = vec_scale(vec_axis_y(), (top + bottom) * 0.5f);
    axis = 0;
    least = size.f[0];
    for (i = 1; i < 4; i++) {
        if (size.f[i] < least) {
            least = size.f[i];
            axis = i;
        }
    }
    axis_x = ((s128 *) D_00512760)[axis];
    start_x = low.f[axis];
    size_x = size.f[axis];
    axis ^= 2;
    axis_z = ((s128 *) D_00512760)[axis];
    start_z = low.f[axis];
    size_z = size.f[axis];
    i = 0;
    count = 0;
    do {
        s128 at = vec_add(vec_add(vec_scale(axis_x, start_x + size_x * random_unit()), vec_scale(axis_z, start_z + size_z * random_unit())), offset);

        if (box_touches_ball(area, at, 0.0f) != 0) {
            places[count++] = at;
        }
        i++;
    } while (i < tries || count == 0);
    return count;
}
