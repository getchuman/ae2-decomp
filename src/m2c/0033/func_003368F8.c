#include "common.h"
#include "m2c_macros.h"

void func_003368F8(s32 arg0, s32 arg1, u32 arg2) {
    s128 temp_v0;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a1;
    s32 var_a2;
    u32 temp_a2;

    var_a0 = arg0;
    var_a1 = arg1;
    temp_a2 = (u32) arg2 >> 4;
    var_a2 = temp_a2;
    var_a2 -= 1;
    if ((s32) temp_a2 <= 0) {
        goto block_2;
    }
loop_1:
    temp_v0 = M2C_FIELD(var_a1, s128 *, 0);
    var_a1 += 0x10;
    temp_v1 = var_a2;
    var_a2 -= 1;
    M2C_FIELD(var_a0, s128 *, 0) = temp_v0;
    var_a0 += 0x10;
    if (temp_v1 > 0) {
        goto loop_1;
    }
block_2:
    return;
}
