#include "common.h"
#include "m2c_macros.h"

s32 func_00394444(s32, s32);
extern M2C_UNK D_004E73B0[];
extern M2C_UNK D_004E73C0[];

void func_001257A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_s0;
    s32 var_s2;
    s8 var_s1;

    var_s0 = arg1;
    var_s2 = arg0;
    var_s1 = (s8) arg3;
    if (func_00394444(var_s0, (s32) (void *)D_004E73B0) == 0) {
        M2C_FIELD(var_s2, s8 *, 4) = var_s1;
    }
    if (func_00394444(var_s0, (s32) (void *)D_004E73C0) == 0) {
        M2C_FIELD(var_s2, s8 *, 5) = var_s1;
    }
}
