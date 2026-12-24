#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_002DE898(s128 arg0, s128 arg1, s32 arg2, s32 arg3, f32 fparg0, f32 fparg1) {
    VecUnion n;
    s128 d = vec_sub(arg0, arg1);
    s128 s;
    n.v = vec_length(d);
    if (n.f[0] <= fparg0) {
        s = vec_scale(vec_normalize(d), fparg0 + fparg1);
        M2C_FIELD(arg2, s128 *, 0) = vec_add(arg1, s);
        M2C_FIELD(arg3, s128 *, 0) = vec_sub(arg0, s);
        return 1;
    }
    return 0;
}
