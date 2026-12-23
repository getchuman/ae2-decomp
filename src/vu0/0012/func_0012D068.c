#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0019F108(s128);
s128 func_0019F128(s128);
extern s128 D_004E96D0;
extern s128 D_004E96E0;
extern s128 D_004E96F0;
extern s128 D_004E9700;
extern s128 D_004E9710;
extern s128 D_004E9720;
extern s128 D_004E9730;
extern s128 D_004E9740;
extern s128 D_004E9750;
extern s128 D_004E9760;
extern s128 D_004E9770;
extern s128 D_004E9780;
extern s128 D_004E9790;
extern s128 D_004E97A0;
extern s128 D_004E97B0;
extern s128 D_004E97C0;
extern s128 D_004E97D0;
extern s128 D_004E97E0;
extern s128 D_004E97F0;
extern s128 D_004E9800;
extern s128 D_004E9810;
extern s128 D_004E9820;
extern s128 D_004E9830;
extern s128 D_004E9840;
extern s128 D_004E9850;
extern s128 D_004E9860;
extern s128 D_004E9870;
extern s128 D_004E9880;
extern s128 D_004E9890;
extern s128 D_004E98A0;
extern s128 D_004E98B0;
extern s128 D_004E98C0;
extern s128 D_004E98D0;
extern s128 D_004E98E0;
extern s128 D_004E98F0;
extern s128 D_004E9900;
extern s128 D_004E9910;
extern s128 D_004E9920;
extern s128 D_004E9930;
extern s128 D_004E9940;
extern s128 D_004E9950;
extern s128 D_004E9960;
extern s128 D_004E9970;
extern s128 D_004E9980;
extern s128 D_004E9990;
extern s128 D_004E99A0;
extern s128 D_004E99B0;

void func_0012D068(s32 arg0, s32 arg1) {
    f32 var_f0;
    f32 var_f0_10;
    f32 var_f0_11;
    f32 var_f0_12;
    f32 var_f0_13;
    f32 var_f0_14;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f0_4;
    f32 var_f0_5;
    f32 var_f0_6;
    f32 var_f0_7;
    f32 var_f0_8;
    f32 var_f0_9;
    s128 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;

    if (func_0019F108(D_004E96D0) == 0) {
        goto block_3;
    }
    var_v0 = func_0019F128(D_004E96E0);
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
    var_v0 = D_004E96F0;
block_8:
    M2C_FIELD(arg0, s128 *, 0) = var_v0;
    if (func_0019F108(D_004E9700) == 0) {
        goto block_10;
    }
    var_f0 = low_float(func_0019F128(D_004E9710));
    goto block_12;
block_10:
    var_f0 = 0;
    if (arg1 == 0) {
        goto block_12;
    }
    var_f0 = M2C_FIELD(arg1, f32 *, 0x10);
block_12:
    M2C_FIELD(arg0, f32 *, 0x10) = var_f0;
    if (func_0019F108(D_004E9720) == 0) {
        goto block_15;
    }
    var_f0_2 = low_float(func_0019F128(D_004E9730));
    goto block_17;
block_15:
    var_f0_2 = 0;
    if (arg1 == 0) {
        goto block_17;
    }
    var_f0_2 = M2C_FIELD(arg1, f32 *, 0x14);
block_17:
    M2C_FIELD(arg0, f32 *, 0x14) = var_f0_2;
    if (func_0019F108(D_004E9740) == 0) {
        goto block_20;
    }
    var_f0_3 = low_float(func_0019F128(D_004E9750));
    goto block_22;
block_20:
    var_f0_3 = 0;
    if (arg1 == 0) {
        goto block_22;
    }
    var_f0_3 = M2C_FIELD(arg1, f32 *, 0x18);
block_22:
    M2C_FIELD(arg0, f32 *, 0x18) = var_f0_3;
    if (func_0019F108(D_004E9760) == 0) {
        goto block_25;
    }
    var_f0_4 = low_float(func_0019F128(D_004E9770));
    goto block_27;
block_25:
    var_f0_4 = 0;
    if (arg1 == 0) {
        goto block_27;
    }
    var_f0_4 = M2C_FIELD(arg1, f32 *, 0x1C);
block_27:
    M2C_FIELD(arg0, f32 *, 0x1C) = var_f0_4;
    if (func_0019F108(D_004E9780) == 0) {
        goto block_30;
    }
    var_f0_5 = low_float(func_0019F128(D_004E9790));
    goto block_32;
block_30:
    var_f0_5 = 0;
    if (arg1 == 0) {
        goto block_32;
    }
    var_f0_5 = M2C_FIELD(arg1, f32 *, 0x20);
block_32:
    M2C_FIELD(arg0, f32 *, 0x20) = var_f0_5;
    if (func_0019F108(D_004E97A0) == 0) {
        goto block_34;
    }
    var_v0_2 = low_word(func_0019F128(D_004E97B0));
    goto block_36;
block_34:
    var_v0_2 = 0;
    if (arg1 == 0) {
        goto block_36;
    }
    var_v0_2 = M2C_FIELD(arg1, s32 *, 0x24);
block_36:
    M2C_FIELD(arg0, s32 *, 0x24) = var_v0_2;
    if (func_0019F108(D_004E97C0) == 0) {
        goto block_39;
    }
    var_f0_6 = low_float(func_0019F128(D_004E97D0));
    goto block_41;
block_39:
    var_f0_6 = 0;
    if (arg1 == 0) {
        goto block_41;
    }
    var_f0_6 = M2C_FIELD(arg1, f32 *, 0x28);
block_41:
    M2C_FIELD(arg0, f32 *, 0x28) = var_f0_6;
    if (func_0019F108(D_004E97E0) == 0) {
        goto block_43;
    }
    var_v0_3 = low_word(func_0019F128(D_004E97F0));
    goto block_45;
block_43:
    var_v0_3 = 0;
    if (arg1 == 0) {
        goto block_45;
    }
    var_v0_3 = M2C_FIELD(arg1, s32 *, 0x2C);
block_45:
    M2C_FIELD(arg0, s32 *, 0x2C) = var_v0_3;
    if (func_0019F108(D_004E9800) == 0) {
        goto block_47;
    }
    var_v0_4 = low_word(func_0019F128(D_004E9810));
    goto block_49;
block_47:
    var_v0_4 = 0;
    if (arg1 == 0) {
        goto block_49;
    }
    var_v0_4 = M2C_FIELD(arg1, s32 *, 0x30);
block_49:
    M2C_FIELD(arg0, s32 *, 0x30) = var_v0_4;
    if (func_0019F108(D_004E9820) == 0) {
        goto block_51;
    }
    var_v0_5 = low_word(func_0019F128(D_004E9830));
    goto block_53;
block_51:
    var_v0_5 = 0;
    if (arg1 == 0) {
        goto block_53;
    }
    var_v0_5 = M2C_FIELD(arg1, s32 *, 0x34);
block_53:
    M2C_FIELD(arg0, s32 *, 0x34) = var_v0_5;
    if (func_0019F108(D_004E9840) == 0) {
        goto block_56;
    }
    var_f0_7 = low_float(func_0019F128(D_004E9850));
    goto block_58;
block_56:
    var_f0_7 = 0;
    if (arg1 == 0) {
        goto block_58;
    }
    var_f0_7 = M2C_FIELD(arg1, f32 *, 0x38);
block_58:
    M2C_FIELD(arg0, f32 *, 0x38) = var_f0_7;
    if (func_0019F108(D_004E9860) == 0) {
        goto block_61;
    }
    var_f0_8 = low_float(func_0019F128(D_004E9870));
    goto block_63;
block_61:
    var_f0_8 = 0;
    if (arg1 == 0) {
        goto block_63;
    }
    var_f0_8 = M2C_FIELD(arg1, f32 *, 0x3C);
block_63:
    M2C_FIELD(arg0, f32 *, 0x3C) = var_f0_8;
    if (func_0019F108(D_004E9880) == 0) {
        goto block_66;
    }
    var_f0_9 = low_float(func_0019F128(D_004E9890));
    goto block_68;
block_66:
    var_f0_9 = 0;
    if (arg1 == 0) {
        goto block_68;
    }
    var_f0_9 = M2C_FIELD(arg1, f32 *, 0x40);
block_68:
    M2C_FIELD(arg0, f32 *, 0x40) = var_f0_9;
    if (func_0019F108(D_004E98A0) == 0) {
        goto block_71;
    }
    var_f0_10 = low_float(func_0019F128(D_004E98B0));
    goto block_73;
block_71:
    var_f0_10 = 0;
    if (arg1 == 0) {
        goto block_73;
    }
    var_f0_10 = M2C_FIELD(arg1, f32 *, 0x44);
block_73:
    M2C_FIELD(arg0, f32 *, 0x44) = var_f0_10;
    if (func_0019F108(D_004E98C0) == 0) {
        goto block_76;
    }
    var_f0_11 = low_float(func_0019F128(D_004E98D0));
    goto block_78;
block_76:
    var_f0_11 = 0;
    if (arg1 == 0) {
        goto block_78;
    }
    var_f0_11 = M2C_FIELD(arg1, f32 *, 0x48);
block_78:
    M2C_FIELD(arg0, f32 *, 0x48) = var_f0_11;
    if (func_0019F108(D_004E98E0) == 0) {
        goto block_80;
    }
    var_v0_6 = low_word(func_0019F128(D_004E98F0));
    goto block_82;
block_80:
    var_v0_6 = 0;
    if (arg1 == 0) {
        goto block_82;
    }
    var_v0_6 = M2C_FIELD(arg1, s32 *, 0x4C);
block_82:
    M2C_FIELD(arg0, s32 *, 0x4C) = var_v0_6;
    if (func_0019F108(D_004E9900) == 0) {
        goto block_84;
    }
    var_v0_7 = low_word(func_0019F128(D_004E9910));
    goto block_86;
block_84:
    var_v0_7 = 0;
    if (arg1 == 0) {
        goto block_86;
    }
    var_v0_7 = M2C_FIELD(arg1, s32 *, 0x50);
block_86:
    M2C_FIELD(arg0, s32 *, 0x50) = var_v0_7;
    if (func_0019F108(D_004E9920) == 0) {
        goto block_88;
    }
    var_v0_8 = low_word(func_0019F128(D_004E9930));
    goto block_90;
block_88:
    var_v0_8 = 0;
    if (arg1 == 0) {
        goto block_90;
    }
    var_v0_8 = M2C_FIELD(arg1, s32 *, 0x54);
block_90:
    M2C_FIELD(arg0, s32 *, 0x54) = var_v0_8;
    if (func_0019F108(D_004E9940) == 0) {
        goto block_93;
    }
    var_f0_12 = low_float(func_0019F128(D_004E9950));
    goto block_95;
block_93:
    var_f0_12 = 0;
    if (arg1 == 0) {
        goto block_95;
    }
    var_f0_12 = M2C_FIELD(arg1, f32 *, 0x58);
block_95:
    M2C_FIELD(arg0, f32 *, 0x58) = var_f0_12;
    if (func_0019F108(D_004E9960) == 0) {
        goto block_97;
    }
    var_v0_9 = low_word(func_0019F128(D_004E9970));
    goto block_99;
block_97:
    var_v0_9 = 0;
    if (arg1 == 0) {
        goto block_99;
    }
    var_v0_9 = M2C_FIELD(arg1, s32 *, 0x5C);
block_99:
    M2C_FIELD(arg0, s32 *, 0x5C) = var_v0_9;
    if (func_0019F108(D_004E9980) == 0) {
        goto block_102;
    }
    var_f0_13 = low_float(func_0019F128(D_004E9990));
    goto block_104;
block_102:
    var_f0_13 = 0;
    if (arg1 == 0) {
        goto block_104;
    }
    var_f0_13 = M2C_FIELD(arg1, f32 *, 0x60);
block_104:
    M2C_FIELD(arg0, f32 *, 0x60) = var_f0_13;
    if (func_0019F108(D_004E99A0) == 0) {
        goto block_107;
    }
    var_f0_14 = low_float(func_0019F128(D_004E99B0));
    goto block_109;
block_107:
    var_f0_14 = 0;
    if (arg1 == 0) {
        goto block_109;
    }
    var_f0_14 = M2C_FIELD(arg1, f32 *, 0x64);
block_109:
    M2C_FIELD(arg0, f32 *, 0x64) = var_f0_14;
    return;
}
