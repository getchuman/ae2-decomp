#ifndef GROUND_ORIGIN_H
#define GROUND_ORIGIN_H

#include "ground.h"

/* Same two probes as find_ground. Keep the caller's origin separate from
 * the local copy used by the probes so a miss can return the original. */
static inline s128 ground_from(s128 origin, f32 down) {
    s128 pos = origin;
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
        result = origin;
    }
    return result;
}

#endif
