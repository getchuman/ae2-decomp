#include "common.h"
#include "vu0.h"

s128 func_0017C3B0(s128, s128);
f32 func_0017C4C0(s128, s128);
f32 func_0017C5F8(s128, s128);
s128 func_001C9B90(s128, s128, s128);

s128 func_00169308(s128 arg0, s128 arg1, s128 arg2) {
    f32 temp_f20;
    s128 temp_v0;
    s128 var_s3;

    var_s3 = (s128) 0;
    if (func_0017C5F8(vec_normalize(vec_sub(arg1, arg0)), vec_normalize(vec_sub(arg2, arg0))) < 0.0f) {
        temp_v0 = func_001C9B90(arg0, arg1, arg2);
        temp_f20 = func_0017C4C0(arg2, temp_v0);
        var_s3 = vec_scale(func_0017C3B0(arg2, temp_v0), temp_f20);
    }
    return var_s3;
}
