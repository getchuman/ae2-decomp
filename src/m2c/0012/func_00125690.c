#include "common.h"
#include "m2c_macros.h"

s32 func_00394444(s32, s32);
extern M2C_UNK D_004E7390[];
extern M2C_UNK D_00534120[];
extern M2C_UNK D_00534128[];

void func_00125690(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_s0;
    s32 var_s2;
    s32 var_s3;
    s8 var_s1;

    var_s2 = arg1;
    var_s3 = arg0;
    var_s1 = (s8) arg3;
    var_s0 = arg2;
    if (func_00394444(var_s2, (s32) (void *)D_004E7390) == 0) {
        M2C_FIELD((var_s3 + var_s0), s8 *, 0) = var_s1;
    }
    if (func_00394444(var_s2, (s32) (void *)D_00534120) == 0) {
        M2C_FIELD((var_s0 + var_s3), s8 *, 0x10) = var_s1;
    }
    if (func_00394444(var_s2, (s32) (void *)D_00534128) == 0) {
        M2C_FIELD((var_s0 + var_s3), s8 *, 0x20) = var_s1;
    }
}
