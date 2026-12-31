#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

s32 func_001DA978(s32);
void func_00338F00(s32, s32);
void func_0033A390(s32, s32);
s32 stage_object_on_hit(s32, s32);

s128 magnet_on_hit(s32 arg0, s32 arg1, s128 arg2) {
    s128 var_v0;
    s32 temp_s0;
    s64 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_v0_2;
    s64 var_v0_3;

    temp_s0 = low_word(script_arg(1));
    var_v0 = (s128) 0;
    if (temp_s0 == func_001DA978(arg0)) {
        goto block_25;
    }
    if (M2C_FIELD(arg1, s32 *, 0x2BC) & 1) {
        return var_v0;
    }
    func_0033A390(arg0, arg1);
    temp_v0 = stage_object_on_hit(arg0, arg1);
    if (!(temp_v0 & 1)) {
        goto block_20;
    }
    temp_v1 = M2C_FIELD(arg1, s32 *, 0x2D4);
    if (temp_v1 == 1) {
        goto block_14;
    }
    if (temp_v1 >= 2) {
        goto block_17;
    }
    if (temp_v1 != 0) {
        goto block_17;
    }
    if (!(M2C_FIELD(arg1, s32 *, 0x2B8) & 0x20000000)) {
        goto block_12;
    }
    temp_v1_2 = M2C_FIELD(arg1, s32 *, 0x2CC);
    if (!(temp_v1_2 & 1)) {
        goto block_10;
    }
    var_v0_2 = temp_v1_2 & ~1;
    goto block_11;
block_10:
    var_v0_2 = temp_v1_2 | 1;
block_11:
    M2C_FIELD(arg1, s32 *, 0x2CC) = var_v0_2;
block_12:
    M2C_FIELD(arg1, s32 *, 0x2D4) = 1;
    goto block_15;
block_14:
block_15:
    if (M2C_FIELD(arg1, s32 *, 0x2B8) & 0x20000000) {
        goto block_17;
    }
    M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) (M2C_FIELD(arg1, s32 *, 0x2CC) | 1);
block_17:
    if (vec_is_zero(M2C_FIELD(arg1, s128 *, 0x270)) == 0) {
        goto block_20;
    }
    if (!(M2C_FIELD(arg1, s32 *, 0x2B8) & 0x01000000)) {
        goto block_21;
    }
    M2C_FIELD(arg1, s32 *, 0x2B4) = (s32) (M2C_FIELD(arg1, s32 *, 0x2B4) | 1);
block_20:
block_21:
    var_v0 = (s128) 0;
    if ((temp_v0 & 2) == 0) {
        goto block_25;
    }
    if (!(M2C_FIELD(arg1, s32 *, 0x2B8) & 0x80)) {
        goto block_24;
    }
    M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) ((M2C_FIELD(arg1, s32 *, 0x2CC) | 0x20000000) & ~1);
    func_00338F00(arg0, arg1);
block_24:
    var_v0 = (s128) 0;
block_25:
    return var_v0;
}
