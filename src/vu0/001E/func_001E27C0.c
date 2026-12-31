#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "vec_random_xz.h"

s128 func_001E2070(s128, s32);
s128 func_001E2110(s32, s128, s128, s32);

s128 func_001E27C0(s32 arg0, s32 arg1, s32 arg2) {
    s128 v;

    if (arg0 == 0) {
        return vec_scale(vec_random_xz(), 6.0f);
    }
    v = func_001E2070(M2C_FIELD(arg0, s128 *, 0x10), arg0 + 0x30);
    return func_001E2110(arg1, M2C_FIELD(arg0, s128 *, 0x10), v, arg2);
}
