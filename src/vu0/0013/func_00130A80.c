#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0019F108(s128);
s128 func_0019F128(s128);
extern s128 D_004EACC0;
extern s128 D_004EACD0;
extern s128 D_004EACE0;
extern s128 D_004EACF0;
extern s128 D_004EAD00;
extern s128 D_004EAD10;
extern s128 D_004EAD20;
extern s128 D_004EAD30;
extern s128 D_004EAD40;
extern s128 D_004EAD50;
extern s128 D_004EAD60;
extern s128 D_004EAD70;
extern s128 D_004EAD80;
extern s128 D_004EAD90;
extern s128 D_004EADA0;
extern s128 D_004EADB0;
extern s128 D_004EADC0;
extern s128 D_004EADD0;
extern s128 D_004EADE0;
extern s128 D_004EADF0;
extern s128 D_004EAE00;

void func_00130A80(s32 arg0, s32 arg1) {
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f0_4;
    f32 var_f0_5;
    f32 var_f0_6;
    f32 var_f0_7;
    s128 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;

    if (func_0019F108(D_004EACC0) != 0) {
        var_v0 = func_0019F128(D_004EACD0);
        goto block_8;
    }
    if (arg1 != 0) {
        var_v0 = M2C_FIELD(arg1, s128 *, 0);
        goto block_8;
    }
    var_v0 = D_004EACE0;
block_8:
    M2C_FIELD(arg0, s128 *, 0) = var_v0;
    if (func_0019F108(D_004EACF0) != 0) {
        var_f0 = low_float(func_0019F128(D_004EAD00));
        goto block_12;
    }
    var_f0 = 0;
    if (arg1 != 0) {
        var_f0 = M2C_FIELD(arg1, f32 *, 0x10);
    }
block_12:
    M2C_FIELD(arg0, f32 *, 0x10) = var_f0;
    if (func_0019F108(D_004EAD10) != 0) {
        var_f0_2 = low_float(func_0019F128(D_004EAD20));
        goto block_17;
    }
    var_f0_2 = 0;
    if (arg1 != 0) {
        var_f0_2 = M2C_FIELD(arg1, f32 *, 0x14);
    }
block_17:
    M2C_FIELD(arg0, f32 *, 0x14) = var_f0_2;
    if (func_0019F108(D_004EAD30) != 0) {
        var_v0_2 = low_word(func_0019F128(D_004EAD40));
        goto block_21;
    }
    var_v0_2 = 0;
    if (arg1 != 0) {
        var_v0_2 = M2C_FIELD(arg1, s32 *, 0x18);
    }
block_21:
    M2C_FIELD(arg0, s32 *, 0x18) = var_v0_2;
    if (func_0019F108(D_004EAD50) != 0) {
        var_f0_3 = low_float(func_0019F128(D_004EAD60));
        goto block_26;
    }
    var_f0_3 = 0;
    if (arg1 != 0) {
        var_f0_3 = M2C_FIELD(arg1, f32 *, 0x1C);
    }
block_26:
    M2C_FIELD(arg0, f32 *, 0x1C) = var_f0_3;
    if (func_0019F108(D_004EAD70) != 0) {
        var_f0_4 = low_float(func_0019F128(D_004EAD80));
        goto block_31;
    }
    var_f0_4 = 0;
    if (arg1 != 0) {
        var_f0_4 = M2C_FIELD(arg1, f32 *, 0x20);
    }
block_31:
    M2C_FIELD(arg0, f32 *, 0x20) = var_f0_4;
    if (func_0019F108(D_004EAD90) != 0) {
        var_f0_5 = low_float(func_0019F128(D_004EADA0));
        goto block_36;
    }
    var_f0_5 = 0;
    if (arg1 != 0) {
        var_f0_5 = M2C_FIELD(arg1, f32 *, 0x24);
    }
block_36:
    M2C_FIELD(arg0, f32 *, 0x24) = var_f0_5;
    if (func_0019F108(D_004EADB0) != 0) {
        var_v0_3 = low_word(func_0019F128(D_004EADC0));
        goto block_40;
    }
    var_v0_3 = 0;
    if (arg1 != 0) {
        var_v0_3 = M2C_FIELD(arg1, s32 *, 0x28);
    }
block_40:
    M2C_FIELD(arg0, s32 *, 0x28) = var_v0_3;
    if (func_0019F108(D_004EADD0) != 0) {
        var_f0_6 = low_float(func_0019F128(D_004EADE0));
        goto block_45;
    }
    var_f0_6 = 0;
    if (arg1 != 0) {
        var_f0_6 = M2C_FIELD(arg1, f32 *, 0x2C);
    }
block_45:
    M2C_FIELD(arg0, f32 *, 0x2C) = var_f0_6;
    if (func_0019F108(D_004EADF0) != 0) {
        var_f0_7 = low_float(func_0019F128(D_004EAE00));
        M2C_FIELD(arg0, f32 *, 0x30) = var_f0_7;
        return;
    }
    var_f0_7 = 0;
    if (arg1 != 0) {
        var_f0_7 = M2C_FIELD(arg1, f32 *, 0x30);
    }
    M2C_FIELD(arg0, f32 *, 0x30) = var_f0_7;
    return;
}
