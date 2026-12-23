#include "common.h"
#include "m2c_macros.h"

s32 func_00383DE0(s32, s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_0052A7B0[];

s32 func_00384560(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a3;
    s32 var_s1;
    void *temp_a1;
    void *var_s0;

    var_s1 = arg1;
    var_s0 = M2C_FIELD(arg0, void **, 0);
    var_a3 = M2C_FIELD(var_s1, s32 *, 8);
    temp_v0 = M2C_FIELD(var_s0, s32 *, 0xC);
    if (var_a3 < temp_v0) {
        if (M2C_FIELD(((var_a3 * 4) + M2C_FIELD(var_s0, s32 *, 8)), s32 *, 0) != var_s1) {
            goto block_5;
        }
    } else {
block_5:
        temp_v0_2 = func_00383DE0(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(var_s0, s32 *, 8), temp_v0, 1, 4, (s32) (void *)D_0052A7B0, 0x03FFFFFF);
        temp_a1 = var_s0 + 0xC;
        var_a3 = M2C_FIELD(temp_a1, s32 *, 0);
        M2C_FIELD(var_s0, s32 *, 8) = temp_v0_2;
        M2C_FIELD(temp_a1, s32 *, 0) = (s32) (var_a3 + 1);
        M2C_FIELD(((var_a3 * 4) + temp_v0_2), s32 *, 0) = var_s1;
        M2C_FIELD(var_s1, s32 *, 8) = var_a3;
    }
    return var_a3;
}
