#include "common.h"
#include "m2c_macros.h"

s32 func_00392658(s32, s32);
void func_00392E14(s32, s32, s32);
u16 func_003932B8(void *, s32, s32);

s32 func_0039C290(s32 arg0) {
    s32 value4;
    s64 value3;
    s32 var_s1;
    u32 value1;
    s32 temp_a1;
    s32 value2;
    s32 var_s0;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_v0;
    u8 *temp_v0;
    u8 *var_a0;
    u8 temp_v1;

    var_s2 = arg0;
    value4 = M2C_FIELD(var_s2, s32 *, 0x30);
    value3 = value4;
    temp_a1 = value3;
    if (temp_a1 == (0x40 + var_s2)) {
        goto block_2;
    }
    var_s3 = M2C_FIELD(var_s2, s32 *, 0x34);
    goto block_7;
block_2:
    value2 = M2C_FIELD(var_s2, s32 *, 0x54);
    var_s1 = func_00392658(value2, 0x400);
    var_v0 = -1;
    if (var_s1 == 0) {
        goto block_9;
    }
    M2C_FIELD(var_s2, s32 *, 0x34) = 0x400;
    M2C_FIELD(var_s2, s32 *, 0x30) = var_s1;
    var_s1 += 0x3FD;
    var_s3 = 2;
    var_a0 = var_s2 + 0x42;
loop_5:
    temp_v1 = *var_a0;
    var_a0 = (u8 *)((s8 *)var_a0 - 1);
    temp_v0 = var_s1 + var_s3;
    *temp_v0 = temp_v1;
    var_s3 -= 1;
    if (0 <= var_s3) {
        goto loop_5;
    }
    M2C_FIELD(var_s2, s32 *, 0) = var_s1;
    return 0;
block_7:
    var_s4 = 2 * var_s3;
    value1 = M2C_FIELD(var_s2, s32 *, 0x54);
    var_s1 = func_003932B8(value1, temp_a1, var_s4);
    var_v0 = -1;
    if (0 == var_s1) {
        goto block_9;
    }
    var_s0 = var_s1 + var_s3;
    func_00392E14(var_s0, var_s1, var_s3);
    M2C_FIELD(var_s2, s32 *, 0) = var_s0;
    M2C_FIELD(var_s2, u32 *, 0x30) = var_s1;
    M2C_FIELD(var_s2, s32 *, 0x34) = var_s4;
    var_v0 = 0;
block_9:
    return var_v0;
}
