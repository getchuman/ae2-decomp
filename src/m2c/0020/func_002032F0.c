#include "common.h"
#include "m2c_macros.h"

s32 func_00201358(s32, s32, s32, s32);
s32 func_00203020(s32, s32, s32);

void func_002032F0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_a2;
    s32 var_s0;

    var_s0 = arg1;
    if (var_s0 != 0) {
        var_a2 = var_s0;
        do {
            temp_v0 = func_00203020(arg0, arg2, var_a2);
            if (temp_v0 != 0) {
                M2C_FIELD(arg2, s32 *, 0x2C) = func_00201358(M2C_FIELD(arg2, s32 *, 0x2C), var_s0, 0, temp_v0);
            }
            var_s0 = M2C_FIELD(var_s0, s32 *, 0xC);
            var_a2 = var_s0;
        } while (var_s0 != 0);
    }
}
