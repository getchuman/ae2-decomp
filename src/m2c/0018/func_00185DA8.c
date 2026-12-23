#include "common.h"
#include "m2c_macros.h"

s32 func_00281A30(s32);

void func_00185DA8(s32 arg0, s32 arg1, s32 arg2, s128 arg3) {
    s128 var_s1;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s2;

    var_s0 = arg1;
    var_s2 = arg0;
    var_s1 = arg3;
    temp_v0 = func_00281A30(arg2);
    temp_v1 = var_s0 * 4;
    var_s0 *= 0x10;
    var_s0 += var_s2;
    M2C_FIELD(var_s0, s128 *, 0x71D0) = var_s1;
    M2C_FIELD((temp_v1 + var_s2), s32 *, 0x71B8) = temp_v0;
}
