#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0019F108(s128);
s128 func_0019F128(s128);
extern s128 D_004EAEB0;
extern s128 D_004EAEC0;
extern s128 D_004EAED0;
extern s128 D_004EAEE0;
extern s128 D_004EAEF0;
extern s128 D_004EAF00;
extern s128 D_004EAF10;
extern s128 D_004EAF20;
extern s128 D_004EAF30;
extern s128 D_004EAF40;
extern s128 D_004EAF50;
extern s128 D_004EAF60;
extern s128 D_004EAF70;
extern s128 D_004EAF80;
extern s128 D_004EAF90;
extern s128 D_004EAFA0;
extern s128 D_004EAFB0;
extern s128 D_004EAFC0;
extern s128 D_004EAFD0;
extern s128 D_004EAFE0;
extern s128 D_004EAFF0;
extern s128 D_004EB000;
extern s128 D_004EB010;
extern s128 D_004EB020;
extern s128 D_004EB030;
extern s128 D_004EB040;
extern s128 D_004EB050;
extern s128 D_004EB060;
extern s128 D_004EB070;
extern s128 D_004EB080;
extern s128 D_004EB090;

void func_00131048(s32 arg0, s32 arg1) {
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f0_4;
    f32 var_f0_5;
    s128 var_v0;
    s128 var_v0_10;
    s128 var_v0_2;
    s128 var_v0_3;
    s128 var_v0_5;
    s128 var_v0_6;
    s128 var_v0_7;
    s128 var_v0_8;
    s128 var_v0_9;
    s32 var_v0_4;

    if (func_0019F108(D_004EAEB0) == 0) {
        goto block_3;
    }
    var_v0 = func_0019F128(D_004EAEC0);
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
    var_v0 = D_004EAED0;
block_8:
    M2C_FIELD(arg0, s128 *, 0) = var_v0;
    if (func_0019F108(D_004EAEE0) == 0) {
        goto block_10;
    }
    var_v0_2 = func_0019F128(D_004EAEF0);
    goto block_12;
block_10:
    var_v0_2 = 0;
    if (arg1 == 0) {
        goto block_12;
    }
    var_v0_2 = M2C_FIELD(arg1, s128 *, 0x10);
block_12:
    M2C_FIELD(arg0, s128 *, 0x10) = var_v0_2;
    if (func_0019F108(D_004EAF00) == 0) {
        goto block_15;
    }
    var_v0_3 = func_0019F128(D_004EAF10);
    goto block_17;
block_15:
    var_v0_3 = 0;
    if (arg1 == 0) {
        goto block_17;
    }
    var_v0_3 = M2C_FIELD(arg1, s128 *, 0x20);
block_17:
    M2C_FIELD(arg0, s128 *, 0x20) = var_v0_3;
    if (func_0019F108(D_004EAF20) == 0) {
        goto block_20;
    }
    var_f0 = low_float(func_0019F128(D_004EAF30));
    goto block_22;
block_20:
    var_f0 = 1.0f;
    if (arg1 == 0) {
        goto block_22;
    }
    var_f0 = M2C_FIELD(arg1, f32 *, 0x30);
block_22:
    M2C_FIELD(arg0, f32 *, 0x30) = var_f0;
    if (func_0019F108(D_004EAF40) == 0) {
        goto block_24;
    }
    var_f0_2 = low_float(func_0019F128(D_004EAF50));
    goto block_26;
block_24:
    var_f0_2 = 0;
    if (arg1 == 0) {
        goto block_26;
    }
    var_f0_2 = M2C_FIELD(arg1, f32 *, 0x34);
block_26:
    M2C_FIELD(arg0, f32 *, 0x34) = var_f0_2;
    if (func_0019F108(D_004EAF60) == 0) {
        goto block_29;
    }
    var_f0_3 = low_float(func_0019F128(D_004EAF70));
    goto block_31;
block_29:
    var_f0_3 = 0;
    if (arg1 == 0) {
        goto block_31;
    }
    var_f0_3 = M2C_FIELD(arg1, f32 *, 0x38);
block_31:
    M2C_FIELD(arg0, f32 *, 0x38) = var_f0_3;
    if (func_0019F108(D_004EAF80) == 0) {
        goto block_33;
    }
    var_v0_4 = low_word(func_0019F128(D_004EAF90));
    goto block_35;
block_33:
    var_v0_4 = 0;
    if (arg1 == 0) {
        goto block_35;
    }
    var_v0_4 = M2C_FIELD(arg1, s32 *, 0x3C);
block_35:
    M2C_FIELD(arg0, s32 *, 0x3C) = var_v0_4;
    if (func_0019F108(D_004EAFA0) == 0) {
        goto block_38;
    }
    var_f0_4 = low_float(func_0019F128(D_004EAFB0));
    goto block_40;
block_38:
    var_f0_4 = 0;
    if (arg1 == 0) {
        goto block_40;
    }
    var_f0_4 = M2C_FIELD(arg1, f32 *, 0x40);
block_40:
    M2C_FIELD(arg0, f32 *, 0x40) = var_f0_4;
    if (func_0019F108(D_004EAFC0) == 0) {
        goto block_43;
    }
    var_f0_5 = low_float(func_0019F128(D_004EAFD0));
    goto block_45;
block_43:
    var_f0_5 = 0;
    if (arg1 == 0) {
        goto block_45;
    }
    var_f0_5 = M2C_FIELD(arg1, f32 *, 0x44);
block_45:
    M2C_FIELD(arg0, f32 *, 0x44) = var_f0_5;
    if (func_0019F108(D_004EAFE0) == 0) {
        goto block_48;
    }
    var_v0_5 = func_0019F128(D_004EAFF0);
    goto block_50;
block_48:
    var_v0_5 = 0;
    if (arg1 == 0) {
        goto block_50;
    }
    var_v0_5 = M2C_FIELD(arg1, s128 *, 0x50);
block_50:
    M2C_FIELD(arg0, s128 *, 0x50) = var_v0_5;
    if (func_0019F108(D_004EB000) == 0) {
        goto block_53;
    }
    var_v0_6 = func_0019F128(D_004EB010);
    goto block_55;
block_53:
    var_v0_6 = 0;
    if (arg1 == 0) {
        goto block_55;
    }
    var_v0_6 = M2C_FIELD(arg1, s128 *, 0x60);
block_55:
    M2C_FIELD(arg0, s128 *, 0x60) = var_v0_6;
    if (func_0019F108(D_004EB020) == 0) {
        goto block_58;
    }
    var_v0_7 = func_0019F128(D_004EB030);
    goto block_60;
block_58:
    var_v0_7 = 0;
    if (arg1 == 0) {
        goto block_60;
    }
    var_v0_7 = M2C_FIELD(arg1, s128 *, 0x70);
block_60:
    M2C_FIELD(arg0, s128 *, 0x70) = var_v0_7;
    if (func_0019F108(D_004EB040) == 0) {
        goto block_63;
    }
    var_v0_8 = func_0019F128(D_004EB050);
    goto block_65;
block_63:
    var_v0_8 = 0;
    if (arg1 == 0) {
        goto block_65;
    }
    var_v0_8 = M2C_FIELD(arg1, s128 *, 0x80);
block_65:
    M2C_FIELD(arg0, s128 *, 0x80) = var_v0_8;
    if (func_0019F108(D_004EB060) == 0) {
        goto block_68;
    }
    var_v0_9 = func_0019F128(D_004EB070);
    goto block_70;
block_68:
    var_v0_9 = 0;
    if (arg1 == 0) {
        goto block_70;
    }
    var_v0_9 = M2C_FIELD(arg1, s128 *, 0x90);
block_70:
    M2C_FIELD(arg0, s128 *, 0x90) = var_v0_9;
    if (func_0019F108(D_004EB080) == 0) {
        goto block_73;
    }
    var_v0_10 = func_0019F128(D_004EB090);
    goto block_75;
block_73:
    var_v0_10 = 0;
    if (arg1 == 0) {
        goto block_75;
    }
    var_v0_10 = M2C_FIELD(arg1, s128 *, 0xA0);
block_75:
    M2C_FIELD(arg0, s128 *, 0xA0) = var_v0_10;
    return;
}
