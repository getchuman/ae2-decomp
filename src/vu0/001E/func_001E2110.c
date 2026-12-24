#include "common.h"
#include "mmi.h"
#include "vu0.h"

s32 func_001C5930(s32, s32, s32);
typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

s128 func_001E2110(s32 arg0, s128 arg1, s128 arg2, s32 arg3) {
    s128 sp[12];
    VecUnion a, c;
    s32 i, best;
    f32 d;
    s32 n = func_001C5930(arg0, (s32) sp, arg3);
    a.v = vec_dot(arg2, vec_normalize(vec_sub(sp[0], arg1)));
    best = 0;
    d = a.f[0];
    for (i = 1; i < n; i++) {
        c.v = vec_dot(arg2, vec_normalize(vec_sub(sp[i], arg1)));
        if (c.f[0] < d) {
            d = c.f[0];
            best = i;
        }
    }
    return sp[best];
}
