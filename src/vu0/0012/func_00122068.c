#include "common.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001E32E8(s32) __attribute__((pure));
s32 func_001FE660(s32);
s32 func_001FE678(s32) __attribute__((pure));
s128 func_00207D60(s32) __attribute__((pure));

s32 func_00122068(s32 arg0, s128 arg1) {
    s32 m = func_001FE678(arg0);
    s32 e = func_001FE660(arg0);
    s128 pos = func_00207D60(m);
    s128 a = vec_drop_y(vec_sub(arg1, pos));
    s128 b = vec_drop_y(vec_sub(func_001E32E8(e), pos));
    f32 n = vec_x(vec_length(a));
    f32 d;

    a = vec_scale(a, 1.0f / n);
    d = vec_x(vec_dot(a, b));
    return d > 0.0f && d < n;
}
