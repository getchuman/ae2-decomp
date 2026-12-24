#include "common.h"
#include "m2c_macros.h"

s32 func_00342F38(s128);
s32 func_00342F70(s32);

s32 func_00184C58(s32 arg0, s32 arg1, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f2;
    s32 var_v1;

    temp_f2 = (f32) func_00342F70(func_00342F38(M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x24) * 0x10) + arg0), s128 *, 0xF0))) - 1.0f;
    var_v1 = 0;
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x30) + fparg0;
    M2C_FIELD(arg0, f32 *, 0x30) = temp_f0;
    if (temp_f2 < temp_f0) {
        if (arg1 & 2) {
            M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
            var_v1 = 1;
        } else if (arg1 & 1) {
            M2C_FIELD(arg0, f32 *, 0x30) = temp_f2;
            var_v1 = 2;
        }
    } else if (temp_f0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
    }
    return var_v1;
}
