#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0017D268(s128);
void func_0017D368(s32);
s128 func_0019F128(s128);
s32 func_0019F148(s32, s32);
extern s128 D_004ED620;
extern s128 D_004ED630;
extern s128 D_004ED640;
extern s128 D_004ED650;
extern s128 D_004ED660;
extern s128 D_004ED670;
extern s128 D_004ED680;
extern s128 D_004ED690;
extern s128 D_004ED6A0;
extern s128 D_004ED6B0;
extern s128 D_004ED6C0;
extern s128 D_004ED6D0;
extern s128 D_004ED6E0;
extern s128 D_004ED6F0;
extern s128 D_004ED700;

void func_0013D880(s32 arg0, s128 arg1, s32 arg2) {
    s32 count, i;
    u8 sp[0x1000];
    s8 *var_a0;
    s128 temp_s0;
    s128 temp_s0_3;
    s128 temp_s0_4;
    s128 temp_s0_5;
    s128 temp_s0_6;
    s128 temp_s0_7;
    s32 temp_s0_2;
    s32 temp_s4;
    s32 temp_v0;
    s32 var_a2;
    s32 var_v0;
    s32 var_v1;

    temp_s4 = func_0017D268(arg1);
    temp_s0 = D_004ED620;
    temp_s0_2 = vec_equal(temp_s0, func_0019F128(D_004ED630));
    if (temp_s0_2 != 1) {
        goto block_2;
    }
    goto block_4;
block_2:
    func_0017D368(temp_s4);
    return;
block_4:
    temp_s0_3 = D_004ED640;
    if (vec_equal(temp_s0_3, func_0019F128(D_004ED650)) != temp_s0_2) {
        goto block_6;
    }
    M2C_FIELD(arg0, s32 *, 0) = 0;
    goto block_19;
block_6:
    temp_s0_4 = D_004ED660;
    if (vec_equal(temp_s0_4, func_0019F128(D_004ED670)) != temp_s0_2) {
        goto block_8;
    }
    M2C_FIELD(arg0, s32 *, 0) = temp_s0_2;
    goto block_19;
block_8:
    temp_s0_5 = D_004ED680;
    if (vec_equal(temp_s0_5, func_0019F128(D_004ED690)) == temp_s0_2) {
        goto block_10;
    }
    goto block_12;
block_10:
    M2C_FIELD(arg0, s32 *, 0) = 2;
    goto block_18;
block_12:
    temp_s0_6 = D_004ED6A0;
    if (vec_equal(temp_s0_6, func_0019F128(D_004ED6B0)) == temp_s0_2) {
        goto block_14;
    }
    goto block_16;
block_14:
    M2C_FIELD(arg0, s32 *, 0) = 3;
    goto block_18;
block_16:
    temp_s0_7 = D_004ED6C0;
    if (vec_equal(temp_s0_7, func_0019F128(D_004ED6D0)) != temp_s0_2) {
        goto block_20;
    }
    M2C_FIELD(arg0, s32 *, 0) = 4;
block_18:
    ;
block_19:
block_20:
    M2C_FIELD(arg0, s32 *, 4) = low_word(func_0019F128(D_004ED6E0));
    M2C_FIELD(arg0, s32 *, 8) = low_word(func_0019F128(D_004ED6F0));
    M2C_FIELD(arg0, s32 *, 0xC) = low_word(func_0019F128(D_004ED700));
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
    count = func_0019F148((s32) sp, 0x80);
    for (i = 0; i < count - 6; i++) {
        M2C_FIELD(arg2, s32 *, i * 4) = low_word(M2C_FIELD(sp, s128 *, 0xD0 + i * 0x20));
    }
    func_0017D368(temp_s4);
    return;
}
