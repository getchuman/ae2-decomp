#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_002DF278(s128 a, s128 b) {
    VecUnion delta;
    VecUnion axis;
    f32 dots[2];

    axis.v = vec_axis_y();
    delta.v = vec_sub(0x3F800000, a);
    dots[0] = vec_x(vec_dot(axis.v, delta.v));
    delta.v = vec_sub(0x3F800000, b);
    dots[1] = vec_x(vec_dot(axis.v, delta.v));
    if ((dots[0] <= 0.0f && dots[1] > 0.0f) || (dots[0] > 0.0f && dots[1] <= 0.0f)) {
        return 1;
    }
    return 0;
}
