#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_0033A390(s32, s32);
s32 stage_object_on_hit(s32, s32);

s128 t_char_on_hit(s32 arg0, s32 arg1, s128 arg2) {
    s128 var_v0;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_v0_2;

    func_0033A390(arg0, arg1);
    temp_v0 = stage_object_on_hit(arg0, arg1);
    if (!(temp_v0 & 1)) {
        goto block_17;
    }
    temp_v1 = M2C_FIELD(arg1, s32 *, 0x2D4);
    if (temp_v1 == 1) {
        goto block_11;
    }
    if (temp_v1 >= 2) {
        goto block_14;
    }
    if (temp_v1 != 0) {
        goto block_14;
    }
    if (!(M2C_FIELD(arg1, s32 *, 0x2B8) & 0x20000000)) {
        goto block_9;
    }
    temp_v1_2 = M2C_FIELD(arg1, s32 *, 0x2CC);
    if (!(temp_v1_2 & 1)) {
        goto block_7;
    }
    var_v0_2 = temp_v1_2 & ~1;
    goto block_8;
block_7:
    var_v0_2 = temp_v1_2 | 1;
block_8:
    M2C_FIELD(arg1, s32 *, 0x2CC) = var_v0_2;
block_9:
    M2C_FIELD(arg1, s32 *, 0x2D4) = 1;
    goto block_12;
block_11:
block_12:
    if (M2C_FIELD(arg1, s32 *, 0x2B8) & 0x20000000) {
        goto block_14;
    }
    M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) (M2C_FIELD(arg1, s32 *, 0x2CC) | 1);
block_14:
    if (vec_is_zero(M2C_FIELD(arg1, s128 *, 0x270)) == 0) {
        goto block_17;
    }
    if (!(M2C_FIELD(arg1, s32 *, 0x2B8) & 0x01000000)) {
        goto block_17;
    }
    M2C_FIELD(arg1, s32 *, 0x2B4) = (s32) (M2C_FIELD(arg1, s32 *, 0x2B4) | 1);
block_17:
    var_v0 = 3;
    if (temp_v0 != 0) {
        goto block_19;
    }
    var_v0 = (s128) 0;
block_19:
    return var_v0;
}
