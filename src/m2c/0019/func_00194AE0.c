#include "common.h"
#include "m2c_macros.h"

f32 func_00194AE0(s128 arg0, s32 arg1) {
    s32 value1;
    s32 temp_a0;
    s32 var_v0;

    temp_a0 = func_00195048_inline(arg0, arg1);
    if (arg1 == 0) {
        value1 = M2C_FIELD(temp_a0, s32 *, 0xC);
        var_v0 = value1 & ~0x400;
        M2C_FIELD(temp_a0, s32 *, 0xC) = var_v0;
        return;
    } else {
        goto block_3;
    }
block_3:
    M2C_FIELD(temp_a0, s32 *, 0xC) = (M2C_FIELD(temp_a0, s32 *, 0xC) | 0x400);
    return;
}
