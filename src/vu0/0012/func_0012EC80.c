#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0019F108(s128);
s128 func_0019F128(s128);
extern s128 D_004EA150;
extern s128 D_004EA160;
extern s128 D_004EA170;
extern s128 D_004EA180;
extern s128 D_004EA190;
extern s128 D_004EA1A0;
extern s128 D_004EA1B0;
extern s128 D_004EA1C0;
extern s128 D_004EA1D0;
extern s128 D_004EA1E0;
extern s128 D_004EA1F0;
extern s128 D_004EA200;
extern s128 D_004EA210;
extern s128 D_004EA220;
extern s128 D_004EA230;
extern s128 D_004EA240;
extern s128 D_004EA250;
extern s128 D_004EA260;
extern s128 D_004EA270;
extern s128 D_004EA280;
extern s128 D_004EA290;
extern s128 D_004EA2A0;
extern s128 D_004EA2B0;
extern s128 D_004EA2C0;
extern s128 D_004EA2D0;
extern s128 D_004EA2E0;
extern s128 D_004EA2F0;
extern s128 D_004EA300;
extern s128 D_004EA310;
extern s128 D_004EA320;
extern s128 D_004EA330;
extern s128 D_004EA340;
extern s128 D_004EA350;
extern s128 D_004EA360;
extern s128 D_004EA370;
extern s128 D_004EA380;
extern s128 D_004EA390;
extern s128 D_004EA3A0;
extern s128 D_004EA3B0;
extern s128 D_004EA3C0;
extern s128 D_004EA3D0;
extern s128 D_004EA3E0;
extern s128 D_004EA3F0;
extern s128 D_004EA400;
extern s128 D_004EA410;
extern s128 D_004EA420;
extern s128 D_004EA430;
extern s128 D_004EA440;
extern s128 D_004EA450;
extern s128 D_004EA460;
extern s128 D_004EA470;
extern s128 D_004EA480;
extern s128 D_004EA490;

void func_0012EC80(s32 arg0, s32 arg1) {
    f32 var_f0;
    f32 var_f0_10;
    f32 var_f0_11;
    f32 var_f0_12;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f0_4;
    f32 var_f0_5;
    f32 var_f0_6;
    f32 var_f0_7;
    f32 var_f0_8;
    f32 var_f0_9;
    s128 var_v0;
    s128 var_v0_10;
    s128 var_v0_11;
    s128 var_v0_12;
    s128 var_v0_13;
    s128 var_v0_14;
    s128 var_v0_2;
    s128 var_v0_3;
    s128 var_v0_6;
    s128 var_v0_7;
    s128 var_v0_8;
    s128 var_v0_9;
    s32 var_v0_4;
    s32 var_v0_5;

    if (func_0019F108(D_004EA150) == 0) {
        goto block_3;
    }
    var_v0 = func_0019F128(D_004EA160);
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
    var_v0 = D_004EA170;
block_8:
    M2C_FIELD(arg0, s128 *, 0) = var_v0;
    if (func_0019F108(D_004EA180) == 0) {
        goto block_10;
    }
    var_v0_2 = func_0019F128(D_004EA190);
    goto block_12;
block_10:
    var_v0_2 = 0;
    if (arg1 == 0) {
        goto block_12;
    }
    var_v0_2 = M2C_FIELD(arg1, s128 *, 0x10);
block_12:
    M2C_FIELD(arg0, s128 *, 0x10) = var_v0_2;
    if (func_0019F108(D_004EA1A0) == 0) {
        goto block_15;
    }
    var_v0_3 = func_0019F128(D_004EA1B0);
    goto block_17;
block_15:
    var_v0_3 = 0;
    if (arg1 == 0) {
        goto block_17;
    }
    var_v0_3 = M2C_FIELD(arg1, s128 *, 0x20);
block_17:
    M2C_FIELD(arg0, s128 *, 0x20) = var_v0_3;
    if (func_0019F108(D_004EA1C0) == 0) {
        goto block_20;
    }
    var_f0 = low_float(func_0019F128(D_004EA1D0));
    goto block_22;
block_20:
    var_f0 = 1.0f;
    if (arg1 == 0) {
        goto block_22;
    }
    var_f0 = M2C_FIELD(arg1, f32 *, 0x30);
block_22:
    M2C_FIELD(arg0, f32 *, 0x30) = var_f0;
    if (func_0019F108(D_004EA1E0) == 0) {
        goto block_24;
    }
    var_f0_2 = low_float(func_0019F128(D_004EA1F0));
    goto block_26;
block_24:
    var_f0_2 = 0;
    if (arg1 == 0) {
        goto block_26;
    }
    var_f0_2 = M2C_FIELD(arg1, f32 *, 0x34);
block_26:
    M2C_FIELD(arg0, f32 *, 0x34) = var_f0_2;
    if (func_0019F108(D_004EA200) == 0) {
        goto block_28;
    }
    var_v0_4 = low_word(func_0019F128(D_004EA210));
    goto block_30;
block_28:
    var_v0_4 = 0;
    if (arg1 == 0) {
        goto block_30;
    }
    var_v0_4 = M2C_FIELD(arg1, s32 *, 0x38);
block_30:
    M2C_FIELD(arg0, s32 *, 0x38) = var_v0_4;
    if (func_0019F108(D_004EA220) == 0) {
        goto block_32;
    }
    var_v0_5 = low_word(func_0019F128(D_004EA230));
    goto block_34;
block_32:
    var_v0_5 = 0;
    if (arg1 == 0) {
        goto block_34;
    }
    var_v0_5 = M2C_FIELD(arg1, s32 *, 0x3C);
block_34:
    M2C_FIELD(arg0, s32 *, 0x3C) = var_v0_5;
    if (func_0019F108(D_004EA240) == 0) {
        goto block_37;
    }
    var_f0_3 = low_float(func_0019F128(D_004EA250));
    goto block_39;
block_37:
    var_f0_3 = 0;
    if (arg1 == 0) {
        goto block_39;
    }
    var_f0_3 = M2C_FIELD(arg1, f32 *, 0x40);
block_39:
    M2C_FIELD(arg0, f32 *, 0x40) = var_f0_3;
    if (func_0019F108(D_004EA260) == 0) {
        goto block_42;
    }
    var_v0_6 = func_0019F128(D_004EA270);
    goto block_44;
block_42:
    var_v0_6 = 0;
    if (arg1 == 0) {
        goto block_44;
    }
    var_v0_6 = M2C_FIELD(arg1, s128 *, 0x50);
block_44:
    M2C_FIELD(arg0, s128 *, 0x50) = var_v0_6;
    if (func_0019F108(D_004EA280) == 0) {
        goto block_47;
    }
    var_f0_4 = low_float(func_0019F128(D_004EA290));
    goto block_49;
block_47:
    var_f0_4 = 0;
    if (arg1 == 0) {
        goto block_49;
    }
    var_f0_4 = M2C_FIELD(arg1, f32 *, 0x60);
block_49:
    M2C_FIELD(arg0, f32 *, 0x60) = var_f0_4;
    if (func_0019F108(D_004EA2A0) == 0) {
        goto block_52;
    }
    var_f0_5 = low_float(func_0019F128(D_004EA2B0));
    goto block_54;
block_52:
    var_f0_5 = 0;
    if (arg1 == 0) {
        goto block_54;
    }
    var_f0_5 = M2C_FIELD(arg1, f32 *, 0x64);
block_54:
    M2C_FIELD(arg0, f32 *, 0x64) = var_f0_5;
    if (func_0019F108(D_004EA2C0) == 0) {
        goto block_57;
    }
    var_f0_6 = low_float(func_0019F128(D_004EA2D0));
    goto block_59;
block_57:
    var_f0_6 = 0;
    if (arg1 == 0) {
        goto block_59;
    }
    var_f0_6 = M2C_FIELD(arg1, f32 *, 0x68);
block_59:
    M2C_FIELD(arg0, f32 *, 0x68) = var_f0_6;
    if (func_0019F108(D_004EA2E0) == 0) {
        goto block_62;
    }
    var_f0_7 = low_float(func_0019F128(D_004EA2F0));
    goto block_64;
block_62:
    var_f0_7 = 0;
    if (arg1 == 0) {
        goto block_64;
    }
    var_f0_7 = M2C_FIELD(arg1, f32 *, 0x6C);
block_64:
    M2C_FIELD(arg0, f32 *, 0x6C) = var_f0_7;
    if (func_0019F108(D_004EA300) == 0) {
        goto block_67;
    }
    var_f0_8 = low_float(func_0019F128(D_004EA310));
    goto block_69;
block_67:
    var_f0_8 = 0;
    if (arg1 == 0) {
        goto block_69;
    }
    var_f0_8 = M2C_FIELD(arg1, f32 *, 0x70);
block_69:
    M2C_FIELD(arg0, f32 *, 0x70) = var_f0_8;
    if (func_0019F108(D_004EA320) == 0) {
        goto block_72;
    }
    var_f0_9 = low_float(func_0019F128(D_004EA330));
    goto block_74;
block_72:
    var_f0_9 = 0;
    if (arg1 == 0) {
        goto block_74;
    }
    var_f0_9 = M2C_FIELD(arg1, f32 *, 0x74);
block_74:
    M2C_FIELD(arg0, f32 *, 0x74) = var_f0_9;
    if (func_0019F108(D_004EA340) == 0) {
        goto block_77;
    }
    var_f0_10 = low_float(func_0019F128(D_004EA350));
    goto block_79;
block_77:
    var_f0_10 = 0;
    if (arg1 == 0) {
        goto block_79;
    }
    var_f0_10 = M2C_FIELD(arg1, f32 *, 0x78);
block_79:
    M2C_FIELD(arg0, f32 *, 0x78) = var_f0_10;
    if (func_0019F108(D_004EA360) == 0) {
        goto block_82;
    }
    var_f0_11 = low_float(func_0019F128(D_004EA370));
    goto block_84;
block_82:
    var_f0_11 = 0;
    if (arg1 == 0) {
        goto block_84;
    }
    var_f0_11 = M2C_FIELD(arg1, f32 *, 0x7C);
block_84:
    M2C_FIELD(arg0, f32 *, 0x7C) = var_f0_11;
    if (func_0019F108(D_004EA380) == 0) {
        goto block_87;
    }
    var_f0_12 = low_float(func_0019F128(D_004EA390));
    goto block_89;
block_87:
    var_f0_12 = 0;
    if (arg1 == 0) {
        goto block_89;
    }
    var_f0_12 = M2C_FIELD(arg1, f32 *, 0x80);
block_89:
    M2C_FIELD(arg0, f32 *, 0x80) = var_f0_12;
    if (func_0019F108(D_004EA3A0) == 0) {
        goto block_92;
    }
    var_v0_7 = func_0019F128(D_004EA3B0);
    goto block_94;
block_92:
    var_v0_7 = 0;
    if (arg1 == 0) {
        goto block_94;
    }
    var_v0_7 = M2C_FIELD(arg1, s128 *, 0x90);
block_94:
    M2C_FIELD(arg0, s128 *, 0x90) = var_v0_7;
    if (func_0019F108(D_004EA3C0) == 0) {
        goto block_97;
    }
    var_v0_8 = func_0019F128(D_004EA3D0);
    goto block_99;
block_97:
    var_v0_8 = 0;
    if (arg1 == 0) {
        goto block_99;
    }
    var_v0_8 = M2C_FIELD(arg1, s128 *, 0xA0);
block_99:
    M2C_FIELD(arg0, s128 *, 0xA0) = var_v0_8;
    if (func_0019F108(D_004EA3E0) == 0) {
        goto block_102;
    }
    var_v0_9 = func_0019F128(D_004EA3F0);
    goto block_104;
block_102:
    var_v0_9 = 0;
    if (arg1 == 0) {
        goto block_104;
    }
    var_v0_9 = M2C_FIELD(arg1, s128 *, 0xB0);
block_104:
    M2C_FIELD(arg0, s128 *, 0xB0) = var_v0_9;
    if (func_0019F108(D_004EA400) == 0) {
        goto block_107;
    }
    var_v0_10 = func_0019F128(D_004EA410);
    goto block_109;
block_107:
    var_v0_10 = 0;
    if (arg1 == 0) {
        goto block_109;
    }
    var_v0_10 = M2C_FIELD(arg1, s128 *, 0xC0);
block_109:
    M2C_FIELD(arg0, s128 *, 0xC0) = var_v0_10;
    if (func_0019F108(D_004EA420) == 0) {
        goto block_112;
    }
    var_v0_11 = func_0019F128(D_004EA430);
    goto block_114;
block_112:
    var_v0_11 = 0;
    if (arg1 == 0) {
        goto block_114;
    }
    var_v0_11 = M2C_FIELD(arg1, s128 *, 0xD0);
block_114:
    M2C_FIELD(arg0, s128 *, 0xD0) = var_v0_11;
    if (func_0019F108(D_004EA440) == 0) {
        goto block_117;
    }
    var_v0_12 = func_0019F128(D_004EA450);
    goto block_119;
block_117:
    var_v0_12 = 0;
    if (arg1 == 0) {
        goto block_119;
    }
    var_v0_12 = M2C_FIELD(arg1, s128 *, 0xE0);
block_119:
    M2C_FIELD(arg0, s128 *, 0xE0) = var_v0_12;
    if (func_0019F108(D_004EA460) == 0) {
        goto block_122;
    }
    var_v0_13 = func_0019F128(D_004EA470);
    goto block_124;
block_122:
    var_v0_13 = 0;
    if (arg1 == 0) {
        goto block_124;
    }
    var_v0_13 = M2C_FIELD(arg1, s128 *, 0xF0);
block_124:
    M2C_FIELD(arg0, s128 *, 0xF0) = var_v0_13;
    if (func_0019F108(D_004EA480) == 0) {
        goto block_127;
    }
    var_v0_14 = func_0019F128(D_004EA490);
    goto block_129;
block_127:
    var_v0_14 = 0;
    if (arg1 == 0) {
        goto block_129;
    }
    var_v0_14 = M2C_FIELD(arg1, s128 *, 0x100);
block_129:
    M2C_FIELD(arg0, s128 *, 0x100) = var_v0_14;
    return;
}
