#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_00305970(s32 arg0, s32 arg1) {
    f32 sp0_x;
    f32 var_f1;
    s32 temp_v0;

    M2C_FIELD(arg1, s32 *, 0x2A8) = 0;
    M2C_FIELD(arg1, s32 *, 0x3C8) = 0;
    sp0_x = vec_x(vec_length(M2C_FIELD(arg1, s128 *, 0x330)));
    temp_v0 = M2C_FIELD(arg1, s32 *, 0x324);
    var_f1 = sp0_x * 0.1f;
    if (temp_v0 == 8) {
        var_f1 = 0.05f;
    }
    if (temp_v0 == 0xB) {
        var_f1 *= 2.0f;
    }
    if (fabsf(M2C_FIELD(arg1, f32 *, 0x3C4)) < var_f1) {
        M2C_FIELD(arg1, f32 *, 0x3C4) = (f32) (2.0f * var_f1);
    }
}
