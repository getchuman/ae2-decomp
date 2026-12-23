#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0019F108(s128);
s128 func_0019F128(s128);
extern s128 D_004EBE80;
extern s128 D_004EBE90;
extern s128 D_004EBEA0;
extern s128 D_004EBEB0;
extern s128 D_004EBEC0;
extern s128 D_004EBED0;
extern s128 D_004EBEE0;
extern s128 D_004EBEF0;
extern s128 D_004EBF00;
extern s128 D_004EBF10;
extern s128 D_004EBF20;
extern s128 D_004EBF30;
extern s128 D_004EBF40;
extern s128 D_004EBF50;
extern s128 D_004EBF60;
extern s128 D_004EBF70;
extern s128 D_004EBF80;
extern s128 D_004EBF90;
extern s128 D_004EBFA0;

void func_00133E60(s32 arg0, s32 arg1) {
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f0_4;
    f32 var_f0_5;
    f32 var_f0_6;
    f32 var_f0_7;
    f32 var_f0_8;
    s128 var_v0;

    if (func_0019F108(D_004EBE80) == 0) {
        goto block_3;
    }
    var_v0 = func_0019F128(D_004EBE90);
    goto block_8;
block_3:
    if (arg1 != 0) {
        goto block_5;
    }
    goto block_7;
block_5:
    var_v0 = M2C_FIELD(arg1, s128 *, 0);
    goto block_8;
block_7:
    var_v0 = D_004EBEA0;
block_8:
    M2C_FIELD(arg0, s128 *, 0) = var_v0;
    if (func_0019F108(D_004EBEB0) == 0) {
        goto block_10;
    }
    var_f0 = low_float(func_0019F128(D_004EBEC0));
    goto block_12;
block_10:
    var_f0 = 0.75f;
    if (arg1 == 0) {
        goto block_12;
    }
    var_f0 = M2C_FIELD(arg1, f32 *, 0x10);
block_12:
    M2C_FIELD(arg0, f32 *, 0x10) = var_f0;
    if (func_0019F108(D_004EBED0) == 0) {
        goto block_14;
    }
    var_f0_2 = low_float(func_0019F128(D_004EBEE0));
    goto block_16;
block_14:
    var_f0_2 = 1.0f;
    if (arg1 == 0) {
        goto block_16;
    }
    var_f0_2 = M2C_FIELD(arg1, f32 *, 0x14);
block_16:
    M2C_FIELD(arg0, f32 *, 0x14) = var_f0_2;
    if (func_0019F108(D_004EBEF0) == 0) {
        goto block_18;
    }
    var_f0_3 = low_float(func_0019F128(D_004EBF00));
    goto block_20;
block_18:
    var_f0_3 = 75.0f;
    if (arg1 == 0) {
        goto block_20;
    }
    var_f0_3 = M2C_FIELD(arg1, f32 *, 0x18);
block_20:
    M2C_FIELD(arg0, f32 *, 0x18) = var_f0_3;
    if (func_0019F108(D_004EBF10) == 0) {
        goto block_22;
    }
    var_f0_4 = low_float(func_0019F128(D_004EBF20));
    goto block_24;
block_22:
    var_f0_4 = 75.0f;
    if (arg1 == 0) {
        goto block_24;
    }
    var_f0_4 = M2C_FIELD(arg1, f32 *, 0x1C);
block_24:
    M2C_FIELD(arg0, f32 *, 0x1C) = var_f0_4;
    if (func_0019F108(D_004EBF30) == 0) {
        goto block_26;
    }
    var_f0_5 = low_float(func_0019F128(D_004EBF40));
    goto block_28;
block_26:
    var_f0_5 = 1.0f;
    if (arg1 == 0) {
        goto block_28;
    }
    var_f0_5 = M2C_FIELD(arg1, f32 *, 0x20);
block_28:
    M2C_FIELD(arg0, f32 *, 0x20) = var_f0_5;
    if (func_0019F108(D_004EBF50) == 0) {
        goto block_30;
    }
    var_f0_6 = low_float(func_0019F128(D_004EBF60));
    goto block_32;
block_30:
    var_f0_6 = 4.0f;
    if (arg1 == 0) {
        goto block_32;
    }
    var_f0_6 = M2C_FIELD(arg1, f32 *, 0x24);
block_32:
    M2C_FIELD(arg0, f32 *, 0x24) = var_f0_6;
    if (func_0019F108(D_004EBF70) == 0) {
        goto block_34;
    }
    var_f0_7 = low_float(func_0019F128(D_004EBF80));
    goto block_36;
block_34:
    var_f0_7 = 0.04f;
    if (arg1 == 0) {
        goto block_36;
    }
    var_f0_7 = M2C_FIELD(arg1, f32 *, 0x28);
block_36:
    M2C_FIELD(arg0, f32 *, 0x28) = var_f0_7;
    if (func_0019F108(D_004EBF90) == 0) {
        goto block_39;
    }
    var_f0_8 = low_float(func_0019F128(D_004EBFA0));
    goto block_41;
block_39:
    var_f0_8 = 5.0f;
    if (arg1 == 0) {
        goto block_41;
    }
    var_f0_8 = M2C_FIELD(arg1, f32 *, 0x2C);
block_41:
    M2C_FIELD(arg0, f32 *, 0x2C) = var_f0_8;
    return;
}
