#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_003357A8(s32, s128);
void func_00338F00(s32, s32);
void func_0033A368(s32, s32);
s32 stage_object_message11(s32, s32);
s32 func_003422F8(s32, s32);
extern s32 D_00535ED8;

s128 warp_message11(s32 arg0, s32 arg1, s128 arg2) {
    s128 var_v0;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_s2;
    s32 var_v0_2;
    s32 var_v0_3;
    func_0033A368(arg0, arg1);
    var_s2 = stage_object_message11(arg0, arg1);
    if (!(M2C_MEMBER(arg1, s32 *, 0x2BC) & 8)) {
        goto block_3;
    }
    var_s2 &= ~1;
    goto block_7;
block_3:
    if (var_s2 == 0) {
        goto block_7;
    }
    var_v0 = (s128) 0;
    if ((u32) (M2C_MEMBER(arg1, s32 *, 0x2F4) - 0x11) >= 2U) {
        return var_v0;
    }
    if (M2C_MEMBER(arg1, s32 *, 0x360) != 0x63) {
        goto block_7;
    }
    M2C_MEMBER(arg1, s32 *, 0x360) = 0;
block_7:
    var_v0 = (s128) 0;
    if (M2C_MEMBER(arg1, s32 *, 0x2E4) != 0) {
        return var_v0;
    }
    temp_v0 = func_003422F8(arg1, M2C_MEMBER(arg1, s32 *, 0x2F4));
    if (temp_v0 == 0) {
        goto block_48;
    }
    func_003357A8(arg1 + 0x430, M2C_MEMBER(temp_v0, s128 *, 0x20));
    M2C_MEMBER(arg1, s128 *, 0x460) = (s128) M2C_MEMBER(temp_v0, s128 *, 0x10);
    if (!(var_s2 & 1)) {
        goto block_29;
    }
    temp_v1 = M2C_MEMBER(arg1, s32 *, 0x2D0);
    if (temp_v1 == 0) {
        goto block_15;
    }
    if (temp_v1 != 1) {
        goto block_13;
    }
    goto block_24;
block_13:
    goto block_26;
block_15:
    if (!(M2C_MEMBER(arg1, s32 *, 0x2B8) & 0x20000000)) {
        goto block_21;
    }
    temp_v1_2 = M2C_MEMBER(arg1, s32 *, 0x2CC);
    if (!(temp_v1_2 & 1)) {
        goto block_19;
    }
    var_v0_2 = temp_v1_2 & ~1;
    goto block_20;
block_19:
    var_v0_2 = temp_v1_2 | 1;
block_20:
    M2C_MEMBER(arg1, s32 *, 0x2CC) = var_v0_2;
block_21:
    if (M2C_MEMBER(arg1, s32 *, 0x2E4) != 0) {
        goto block_23;
    }
    M2C_MEMBER(arg1, s32 *, 0x4A8) = (s32) M2C_MEMBER(arg1, s32 *, 0x2F4);
block_23:
    M2C_MEMBER(arg1, s32 *, 0x2D0) = 1;
block_24:
    if (M2C_MEMBER(arg1, s32 *, 0x2B8) & 0x20000000) {
        goto block_26;
    }
    M2C_MEMBER(arg1, s32 *, 0x2CC) = (s32) (M2C_MEMBER(arg1, s32 *, 0x2CC) | 1);
block_26:
    if (vec_is_zero(M2C_MEMBER(arg1, s128 *, 0x270)) == 0) {
        goto block_29;
    }
    if (!(M2C_MEMBER(arg1, s32 *, 0x2B8) & 0x01000000)) {
        goto block_29;
    }
    M2C_MEMBER(arg1, s32 *, 0x2B4) = (s32) (M2C_MEMBER(arg1, s32 *, 0x2B4) | 1);
block_29:
    var_v0 = (s128) 0;
    if (!(var_s2 & 2)) {
        goto block_49;
    }
    temp_a0 = M2C_MEMBER(arg1, s32 *, 0x2F8);
    if ((u32) (temp_a0 - 1) >= 2U) {
        goto block_33;
    }
    M2C_MEMBER(arg1, s32 *, 0x4AC) = (s32) (M2C_MEMBER(arg1, s32 *, 0x4AC) | (1 << temp_a0));
block_33:
    if (M2C_MEMBER(arg1, s32 *, 0x2E4) != 0) {
        goto block_35;
    }
    M2C_MEMBER(arg1, s32 *, 0x4A8) = (s32) M2C_MEMBER(arg1, s32 *, 0x2F4);
block_35:
    if (!(M2C_MEMBER(arg1, s32 *, 0x2BC) & 8)) {
        goto block_37;
    }
    temp_v0_2 = M2C_MEMBER(arg1, s32 *, 0x4B4);
    goto block_42;
block_37:
    if (!(M2C_MEMBER(arg1, s32 *, 0x2B8) & 0x80)) {
        goto block_41;
    }
    M2C_MEMBER(arg1, s32 *, 0x2CC) = (s32) ((M2C_MEMBER(arg1, s32 *, 0x2CC) | 0x20000000) & ~1);
    func_00338F00(arg0, arg1);
    return 0;
block_41:
    M2C_MEMBER(arg1, s32 *, 0x2CC) = (s32) (M2C_MEMBER(arg1, s32 *, 0x2CC) | 1);
    goto block_48;
block_42:
    if (temp_v0_2 == temp_a0) {
        goto block_45;
    }
    if (temp_v0_2 < 0) {
        goto block_45;
    }
    M2C_MEMBER(arg1, s32 *, 0x4B0) = 2;
    goto block_48;
block_45:
    var_v0 = (s128) 0;
    if (M2C_MEMBER(arg1, s32 *, 0x2D0) != 0) {
        goto block_49;
    }
    var_v0 = (s128) 0;
    if (M2C_MEMBER(arg1, s32 *, 0x4B0) != 0) {
        goto block_49;
    }
    D_00535ED8 = 0;
    M2C_MEMBER(arg1, s32 *, 0x2CC) = (s32) (M2C_MEMBER(arg1, s32 *, 0x2CC) | 1);
    M2C_MEMBER(arg1, s32 *, 0x4B4) = (s32) M2C_MEMBER(arg1, s32 *, 0x2F8);
    M2C_MEMBER(arg1, s32 *, 0x2D0) = 1;
    M2C_MEMBER(arg1, s32 *, 0x4B0) = 1;
block_48:
    var_v0 = (s128) 0;
block_49:
    return var_v0;
}
