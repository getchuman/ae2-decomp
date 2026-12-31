#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 speed_add_limited(s128 a, s128 b, f32 limit) {
    VecUnion v;
    f32 y;

    v.v = vec_add(a, b);
    y = v.f[1];
    v.f[1] = 0.0f;
    if (limit < vec_x(vec_length(v.v))) {
        v.v = vec_scale(vec_normalize(v.v), limit);
    }
    v.f[1] = y;
    return v.v;
}
