#include "common.h"
#include "mmi.h"
#include "vu0.h"

s128 func_00163AB0(s32, s32);
f32 func_001A2C40(f32);

s32 func_00163AC8(s32 arg0, s32 arg1, s128 arg2) {
    f32 sp0_x;
    s128 temp_v0;
    s32 var_v0;

    temp_v0 = func_00163AB0(arg0, arg1);
    sp0_x = vec_x(vec_dot(vec_normalize(temp_v0), vec_normalize(vec_sub(arg2, temp_v0))));
    var_v0 = 1;
    if (func_001A2C40(0.78539801f) < sp0_x) {
        return var_v0;
    }
    var_v0 = 0;
    return var_v0;
}
