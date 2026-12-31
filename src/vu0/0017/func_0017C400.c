#include "common.h"
#include "vu0.h"

s128 direction_between_flat(s128, s128);
f32 distance_flat(s128, s128);

s128 func_0017C400(s128 arg0, s128 arg1) {
    s128 temp_s2;

    return vec_add(arg0, vec_scale(direction_between_flat(arg0, arg1), distance_flat(arg0, arg1) * 0.5f));
}
