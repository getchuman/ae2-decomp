#include "common.h"
#include "mmi.h"
#include "vu0.h"

s32 func_002DF278(s128 arg0, s128 arg1) {
    /* Matching device: preserve both vector spills and the retail subtraction result register. */
    volatile s128 delta;
    volatile s128 axis;
    f32 dots[2];
    VecUnion first;
    VecUnion second;
    register s128 v __asm__("$3");
    s32 result;

    axis = vec_axis_y();
    v = vec_sub(0x3F800000, arg0);
    delta = v;
    first.v = vec_dot(axis, v);
    dots[0] = first.f[0];
    v = vec_sub(0x3F800000, arg1);
    delta = v;
    second.v = vec_dot(axis, v);
    result = 0;
    dots[1] = second.f[0];
    if (((dots[0] <= 0.0f) && (second.f[0] > 0.0f)) || ((dots[0] > 0.0f) && (second.f[0] <= 0.0f))) {
        return 1;
    }
    return result;
}
