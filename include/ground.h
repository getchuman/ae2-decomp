#ifndef GROUND_H
#define GROUND_H
#include "common.h"
#include "vu0.h"

s32 func_001D3CE0(s128, s128, s32, s32, s32, u64);
s32 func_002C66B0(void);
s32 func_002C6738(void);

/* The point of the ground at a position: where a ray from 5 above the position to `down` below it hits (func_001D3CE0 gives 2), else
   one from `down` above to 5 below it, else the position itself. An inline function in the original too: several functions
   contain the whole sequence. */
static inline s128 find_ground(s128 pos, f32 down) {
    s128 hit;
    s128 normal;
    s128 near;
    s128 far;
    s128 result;
    u64 mask;

    near = vec_scale(vec_axis_y(), 5.0f);
    far = vec_scale(vec_axis_y(), down);
    if (func_002C66B0() == 3) {
        mask = (u32) func_002C6738();
    } else {
        mask = 0;
    }
    if (func_001D3CE0(vec_add(pos, near), vec_sub(pos, far), (s32) &hit, (s32) &normal, 7, mask) == 2 ||
        func_001D3CE0(vec_add(pos, far), vec_sub(pos, near), (s32) &hit, (s32) &normal, 7, mask) == 2) {
        result = hit;
    } else {
        result = pos;
    }
    return result;
}

#endif
