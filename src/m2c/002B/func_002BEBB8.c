#include "common.h"
#include "m2c_macros.h"

void func_00199758(s32);
s128 func_001B79C0(s32);

void func_002BEBB8(s32 arg0, s32 arg1) {
    s8 value1;
    s8 temp_v0;
    s8 var_v0;

    if (arg1 >= 0) {
        goto block_7;
    } else {
        value1 = M2C_FIELD(arg0, s8 *, 0xDA8);
        temp_v0 = value1;
    }
    if (temp_v0 == 0) {
        goto block_4;
    }
    var_v0 = (temp_v0 == 1);
    var_v0 *= 2;
    goto block_5;
block_4:
    var_v0 = 1;
block_5:
    M2C_FIELD(arg0, s8 *, 0xDA8) = var_v0;
    goto block_11;
block_7:
    if ((u32) arg1 < 3U) {
        goto block_9;
    }
    return;
block_9:
    M2C_FIELD(arg0, s8 *, 0xDA8) = (s8) arg1;
block_11:
    func_001B79C0(1);
    func_00199758(M2C_FIELD(arg0, s8 *, 0xDA8));
    return;
}
