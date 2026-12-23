#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0019F108(s128);
s128 func_0019F128(s128);
extern s128 D_004EA950;
extern s128 D_004EA960;
extern s128 D_004EA970;
extern s128 D_004EA980;
extern s128 D_004EA990;
extern s128 D_004EA9A0;
extern s128 D_004EA9B0;
extern s128 D_004EA9C0;
extern s128 D_004EA9D0;
extern s128 D_004EA9E0;
extern s128 D_004EA9F0;
extern s128 D_004EAA00;
extern s128 D_004EAA10;
extern s128 D_004EAA20;
extern s128 D_004EAA30;
extern s128 D_004EAA40;
extern s128 D_004EAA50;
extern s128 D_004EAA60;
extern s128 D_004EAA70;
extern s128 D_004EAA80;
extern s128 D_004EAA90;
extern s128 D_004EAAA0;
extern s128 D_004EAAB0;
extern s128 D_004EAAC0;
extern s128 D_004EAAD0;
extern s128 D_004EAAE0;
extern s128 D_004EAAF0;
extern s128 D_004EAB00;
extern s128 D_004EAB10;
extern s128 D_004EAB20;
extern s128 D_004EAB30;
extern s128 D_004EAB40;
extern s128 D_004EAB50;
extern s128 D_004EAB60;
extern s128 D_004EAB70;
extern s128 D_004EAB80;
extern s128 D_004EAB90;
extern s128 D_004EABA0;
extern s128 D_004EABB0;
extern s128 D_004EABC0;
extern s128 D_004EABD0;
extern s128 D_004EABE0;
extern s128 D_004EABF0;
extern s128 D_004EAC00;
extern s128 D_004EAC10;

void func_00130168(s32 arg0, s32 arg1) {
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f0_4;
    f32 var_f0_5;
    f32 var_f0_6;
    f32 var_f0_7;
    f32 var_f0_8;
    s128 var_v0;
    s128 var_v0_10;
    s128 var_v0_11;
    s128 var_v0_12;
    s128 var_v0_13;
    s128 var_v0_14;
    s128 var_v0_2;
    s128 var_v0_3;
    s128 var_v0_5;
    s128 var_v0_6;
    s128 var_v0_7;
    s128 var_v0_8;
    s128 var_v0_9;
    s32 var_v0_4;

    if (func_0019F108(D_004EA950) == 0) {
        goto block_3;
    }
    var_v0 = func_0019F128(D_004EA960);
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
    var_v0 = D_004EA970;
block_8:
    M2C_FIELD(arg0, s128 *, 0) = var_v0;
    if (func_0019F108(D_004EA980) == 0) {
        goto block_10;
    }
    var_v0_2 = func_0019F128(D_004EA990);
    goto block_12;
block_10:
    var_v0_2 = 0;
    if (arg1 == 0) {
        goto block_12;
    }
    var_v0_2 = M2C_FIELD(arg1, s128 *, 0x10);
block_12:
    M2C_FIELD(arg0, s128 *, 0x10) = var_v0_2;
    if (func_0019F108(D_004EA9A0) == 0) {
        goto block_15;
    }
    var_v0_3 = func_0019F128(D_004EA9B0);
    goto block_17;
block_15:
    var_v0_3 = 0;
    if (arg1 == 0) {
        goto block_17;
    }
    var_v0_3 = M2C_FIELD(arg1, s128 *, 0x20);
block_17:
    M2C_FIELD(arg0, s128 *, 0x20) = var_v0_3;
    if (func_0019F108(D_004EA9C0) == 0) {
        goto block_20;
    }
    var_f0 = low_float(func_0019F128(D_004EA9D0));
    goto block_22;
block_20:
    var_f0 = 1.0f;
    if (arg1 == 0) {
        goto block_22;
    }
    var_f0 = M2C_FIELD(arg1, f32 *, 0x30);
block_22:
    M2C_FIELD(arg0, f32 *, 0x30) = var_f0;
    if (func_0019F108(D_004EA9E0) == 0) {
        goto block_24;
    }
    var_f0_2 = low_float(func_0019F128(D_004EA9F0));
    goto block_26;
block_24:
    var_f0_2 = 0;
    if (arg1 == 0) {
        goto block_26;
    }
    var_f0_2 = M2C_FIELD(arg1, f32 *, 0x34);
block_26:
    M2C_FIELD(arg0, f32 *, 0x34) = var_f0_2;
    if (func_0019F108(D_004EAA00) == 0) {
        goto block_28;
    }
    var_v0_4 = low_word(func_0019F128(D_004EAA10));
    goto block_30;
block_28:
    var_v0_4 = 0;
    if (arg1 == 0) {
        goto block_30;
    }
    var_v0_4 = M2C_FIELD(arg1, s32 *, 0x38);
block_30:
    M2C_FIELD(arg0, s32 *, 0x38) = var_v0_4;
    if (func_0019F108(D_004EAA20) == 0) {
        goto block_33;
    }
    var_f0_3 = low_float(func_0019F128(D_004EAA30));
    goto block_35;
block_33:
    var_f0_3 = 0;
    if (arg1 == 0) {
        goto block_35;
    }
    var_f0_3 = M2C_FIELD(arg1, f32 *, 0x3C);
block_35:
    M2C_FIELD(arg0, f32 *, 0x3C) = var_f0_3;
    if (func_0019F108(D_004EAA40) == 0) {
        goto block_38;
    }
    var_v0_5 = func_0019F128(D_004EAA50);
    goto block_40;
block_38:
    var_v0_5 = 0;
    if (arg1 == 0) {
        goto block_40;
    }
    var_v0_5 = M2C_FIELD(arg1, s128 *, 0x40);
block_40:
    M2C_FIELD(arg0, s128 *, 0x40) = var_v0_5;
    if (func_0019F108(D_004EAA60) == 0) {
        goto block_43;
    }
    var_f0_4 = low_float(func_0019F128(D_004EAA70));
    goto block_45;
block_43:
    var_f0_4 = 0;
    if (arg1 == 0) {
        goto block_45;
    }
    var_f0_4 = M2C_FIELD(arg1, f32 *, 0x50);
block_45:
    M2C_FIELD(arg0, f32 *, 0x50) = var_f0_4;
    if (func_0019F108(D_004EAA80) == 0) {
        goto block_48;
    }
    var_f0_5 = low_float(func_0019F128(D_004EAA90));
    goto block_50;
block_48:
    var_f0_5 = 0;
    if (arg1 == 0) {
        goto block_50;
    }
    var_f0_5 = M2C_FIELD(arg1, f32 *, 0x54);
block_50:
    M2C_FIELD(arg0, f32 *, 0x54) = var_f0_5;
    if (func_0019F108(D_004EAAA0) == 0) {
        goto block_53;
    }
    var_f0_6 = low_float(func_0019F128(D_004EAAB0));
    goto block_55;
block_53:
    var_f0_6 = 0;
    if (arg1 == 0) {
        goto block_55;
    }
    var_f0_6 = M2C_FIELD(arg1, f32 *, 0x58);
block_55:
    M2C_FIELD(arg0, f32 *, 0x58) = var_f0_6;
    if (func_0019F108(D_004EAAC0) == 0) {
        goto block_58;
    }
    var_f0_7 = low_float(func_0019F128(D_004EAAD0));
    goto block_60;
block_58:
    var_f0_7 = 0;
    if (arg1 == 0) {
        goto block_60;
    }
    var_f0_7 = M2C_FIELD(arg1, f32 *, 0x5C);
block_60:
    M2C_FIELD(arg0, f32 *, 0x5C) = var_f0_7;
    if (func_0019F108(D_004EAAE0) == 0) {
        goto block_63;
    }
    var_f0_8 = low_float(func_0019F128(D_004EAAF0));
    goto block_65;
block_63:
    var_f0_8 = 0;
    if (arg1 == 0) {
        goto block_65;
    }
    var_f0_8 = M2C_FIELD(arg1, f32 *, 0x60);
block_65:
    M2C_FIELD(arg0, f32 *, 0x60) = var_f0_8;
    if (func_0019F108(D_004EAB00) == 0) {
        goto block_68;
    }
    var_v0_6 = func_0019F128(D_004EAB10);
    goto block_70;
block_68:
    var_v0_6 = 0;
    if (arg1 == 0) {
        goto block_70;
    }
    var_v0_6 = M2C_FIELD(arg1, s128 *, 0x70);
block_70:
    M2C_FIELD(arg0, s128 *, 0x70) = var_v0_6;
    if (func_0019F108(D_004EAB20) == 0) {
        goto block_73;
    }
    var_v0_7 = func_0019F128(D_004EAB30);
    goto block_75;
block_73:
    var_v0_7 = 0;
    if (arg1 == 0) {
        goto block_75;
    }
    var_v0_7 = M2C_FIELD(arg1, s128 *, 0x80);
block_75:
    M2C_FIELD(arg0, s128 *, 0x80) = var_v0_7;
    if (func_0019F108(D_004EAB40) == 0) {
        goto block_78;
    }
    var_v0_8 = func_0019F128(D_004EAB50);
    goto block_80;
block_78:
    var_v0_8 = 0;
    if (arg1 == 0) {
        goto block_80;
    }
    var_v0_8 = M2C_FIELD(arg1, s128 *, 0x90);
block_80:
    M2C_FIELD(arg0, s128 *, 0x90) = var_v0_8;
    if (func_0019F108(D_004EAB60) == 0) {
        goto block_83;
    }
    var_v0_9 = func_0019F128(D_004EAB70);
    goto block_85;
block_83:
    var_v0_9 = 0;
    if (arg1 == 0) {
        goto block_85;
    }
    var_v0_9 = M2C_FIELD(arg1, s128 *, 0xA0);
block_85:
    M2C_FIELD(arg0, s128 *, 0xA0) = var_v0_9;
    if (func_0019F108(D_004EAB80) == 0) {
        goto block_88;
    }
    var_v0_10 = func_0019F128(D_004EAB90);
    goto block_90;
block_88:
    var_v0_10 = 0;
    if (arg1 == 0) {
        goto block_90;
    }
    var_v0_10 = M2C_FIELD(arg1, s128 *, 0xB0);
block_90:
    M2C_FIELD(arg0, s128 *, 0xB0) = var_v0_10;
    if (func_0019F108(D_004EABA0) == 0) {
        goto block_93;
    }
    var_v0_11 = func_0019F128(D_004EABB0);
    goto block_95;
block_93:
    var_v0_11 = 0;
    if (arg1 == 0) {
        goto block_95;
    }
    var_v0_11 = M2C_FIELD(arg1, s128 *, 0xC0);
block_95:
    M2C_FIELD(arg0, s128 *, 0xC0) = var_v0_11;
    if (func_0019F108(D_004EABC0) == 0) {
        goto block_98;
    }
    var_v0_12 = func_0019F128(D_004EABD0);
    goto block_100;
block_98:
    var_v0_12 = 0;
    if (arg1 == 0) {
        goto block_100;
    }
    var_v0_12 = M2C_FIELD(arg1, s128 *, 0xD0);
block_100:
    M2C_FIELD(arg0, s128 *, 0xD0) = var_v0_12;
    if (func_0019F108(D_004EABE0) == 0) {
        goto block_103;
    }
    var_v0_13 = func_0019F128(D_004EABF0);
    goto block_105;
block_103:
    var_v0_13 = 0;
    if (arg1 == 0) {
        goto block_105;
    }
    var_v0_13 = M2C_FIELD(arg1, s128 *, 0xE0);
block_105:
    M2C_FIELD(arg0, s128 *, 0xE0) = var_v0_13;
    if (func_0019F108(D_004EAC00) == 0) {
        goto block_108;
    }
    var_v0_14 = func_0019F128(D_004EAC10);
    goto block_110;
block_108:
    var_v0_14 = 0;
    if (arg1 == 0) {
        goto block_110;
    }
    var_v0_14 = M2C_FIELD(arg1, s128 *, 0xF0);
block_110:
    M2C_FIELD(arg0, s128 *, 0xF0) = var_v0_14;
    return;
}
