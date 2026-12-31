#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_0033A368(s32, s32);
s32 stage_object_message11(s32, s32);

s128 t_char_message11(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_v0;

    func_0033A368(arg0, arg1);
    if (!(stage_object_message11(arg0, arg1) & 1)) {
        goto block_18;
    }
    temp_v1 = M2C_FIELD(arg1, s32 *, 0x2D0);
    if (temp_v1 == 1) {
        goto block_12;
    }
    if (temp_v1 >= 2) {
        goto block_15;
    }
    if (temp_v1 != 0) {
        goto block_15;
    }
    if (!(M2C_FIELD(arg1, s32 *, 0x2B8) & 0x20000000)) {
        goto block_10;
    }
    temp_v1_2 = M2C_FIELD(arg1, s32 *, 0x2CC);
    if (!(temp_v1_2 & 1)) {
        goto block_8;
    }
    var_v0 = temp_v1_2 & ~1;
    goto block_9;
block_8:
    var_v0 = temp_v1_2 | 1;
block_9:
    M2C_FIELD(arg1, s32 *, 0x2CC) = var_v0;
block_10:
    M2C_FIELD(arg1, s32 *, 0x2D0) = 1;
    goto block_13;
block_12:
block_13:
    if (M2C_FIELD(arg1, s32 *, 0x2B8) & 0x20000000) {
        goto block_15;
    }
    M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) (M2C_FIELD(arg1, s32 *, 0x2CC) | 1);
block_15:
    if (vec_is_zero(M2C_FIELD(arg1, s128 *, 0x270)) == 0) {
        goto block_18;
    }
    if (!(M2C_FIELD(arg1, s32 *, 0x2B8) & 0x01000000)) {
        goto block_19;
    }
    M2C_FIELD(arg1, s32 *, 0x2B4) = (s32) (M2C_FIELD(arg1, s32 *, 0x2B4) | 1);
block_18:
block_19:
    return 0;
}
