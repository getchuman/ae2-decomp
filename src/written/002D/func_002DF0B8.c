#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001C9B90(s128, s128, s128);

s32 func_002DF0B8(s128 arg0, s128 arg1, s128 arg2, f32 fparg0) {
    f32 dots[2];
    s128 fromA, fromB;
    f32 a, b;
    s128 len;
    s32 result;
    s128 closest;

    closest = vec_sub(arg2, arg1);
    fromB = vec_sub(arg2, arg0);
    fromA = vec_sub(arg1, arg0);
    *((volatile f32 *) dots) = vec_x(vec_dot(fromB, closest));
    b = vec_x(vec_dot(fromA, closest));
    a = *(volatile f32 *)dots;
    dots[1] = b;
    if ((a <= 0.0f && b > 0.0f) || (a > 0.0f && b <= 0.0f)) {
        closest = func_001C9B90(arg1, arg2, arg0);
        len = vec_length(vec_sub(arg0, closest));

        if (vec_x(len) < fparg0) return 1;
    }
    result = 0;
    return result;
}
