#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0019F108(s128);
s128 func_0019F128(s128);
extern s128 D_004E9DA0;
extern s128 D_004E9DB0;
extern s128 D_004E9DC0;
extern s128 D_004E9DD0;
extern s128 D_004E9DE0;
extern s128 D_004E9DF0;
extern s128 D_004E9E00;
extern s128 D_004E9E10;
extern s128 D_004E9E20;
extern s128 D_004E9E30;
extern s128 D_004E9E40;
extern s128 D_004E9E50;
extern s128 D_004E9E60;
extern s128 D_004E9E70;
extern s128 D_004E9E80;
extern s128 D_004E9E90;
extern s128 D_004E9EA0;
extern s128 D_004E9EB0;
extern s128 D_004E9EC0;
extern s128 D_004E9ED0;
extern s128 D_004E9EE0;
extern s128 D_004E9EF0;
extern s128 D_004E9F00;
extern s128 D_004E9F10;
extern s128 D_004E9F20;
extern s128 D_004E9F30;
extern s128 D_004E9F40;
extern s128 D_004E9F50;
extern s128 D_004E9F60;
extern s128 D_004E9F70;
extern s128 D_004E9F80;
extern s128 D_004E9F90;
extern s128 D_004E9FA0;
extern s128 D_004E9FB0;
extern s128 D_004E9FC0;
extern s128 D_004E9FD0;
extern s128 D_004E9FE0;
extern s128 D_004E9FF0;
extern s128 D_004EA000;
extern s128 D_004EA010;
extern s128 D_004EA020;
extern s128 D_004EA030;
extern s128 D_004EA040;
extern s128 D_004EA050;
extern s128 D_004EA060;
extern s128 D_004EA070;
extern s128 D_004EA080;
extern s128 D_004EA090;
extern s128 D_004EA0A0;

void func_0012E2E0(s32 arg0, s32 arg1) {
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
    s128 var_v0_15;
    s128 var_v0_16;
    s128 var_v0_2;
    s128 var_v0_3;
    s128 var_v0_5;
    s128 var_v0_7;
    s128 var_v0_8;
    s128 var_v0_9;
    s32 var_v0_4;
    s32 var_v0_6;

    if (func_0019F108(D_004E9DA0) == 0) {
        goto block_3;
    }
    var_v0 = func_0019F128(D_004E9DB0);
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
    var_v0 = D_004E9DC0;
block_8:
    M2C_FIELD(arg0, s128 *, 0) = var_v0;
    if (func_0019F108(D_004E9DD0) == 0) {
        goto block_10;
    }
    var_v0_2 = func_0019F128(D_004E9DE0);
    goto block_12;
block_10:
    var_v0_2 = 0;
    if (arg1 == 0) {
        goto block_12;
    }
    var_v0_2 = M2C_FIELD(arg1, s128 *, 0x10);
block_12:
    M2C_FIELD(arg0, s128 *, 0x10) = var_v0_2;
    if (func_0019F108(D_004E9DF0) == 0) {
        goto block_15;
    }
    var_v0_3 = func_0019F128(D_004E9E00);
    goto block_17;
block_15:
    var_v0_3 = 0;
    if (arg1 == 0) {
        goto block_17;
    }
    var_v0_3 = M2C_FIELD(arg1, s128 *, 0x20);
block_17:
    M2C_FIELD(arg0, s128 *, 0x20) = var_v0_3;
    if (func_0019F108(D_004E9E10) == 0) {
        goto block_20;
    }
    var_f0 = low_float(func_0019F128(D_004E9E20));
    goto block_22;
block_20:
    var_f0 = 1.0f;
    if (arg1 == 0) {
        goto block_22;
    }
    var_f0 = M2C_FIELD(arg1, f32 *, 0x30);
block_22:
    M2C_FIELD(arg0, f32 *, 0x30) = var_f0;
    if (func_0019F108(D_004E9E30) == 0) {
        goto block_24;
    }
    var_f0_2 = low_float(func_0019F128(D_004E9E40));
    goto block_26;
block_24:
    var_f0_2 = 0;
    if (arg1 == 0) {
        goto block_26;
    }
    var_f0_2 = M2C_FIELD(arg1, f32 *, 0x34);
block_26:
    M2C_FIELD(arg0, f32 *, 0x34) = var_f0_2;
    if (func_0019F108(D_004E9E50) == 0) {
        goto block_28;
    }
    var_v0_4 = low_word(func_0019F128(D_004E9E60));
    goto block_30;
block_28:
    var_v0_4 = 0;
    if (arg1 == 0) {
        goto block_30;
    }
    var_v0_4 = M2C_FIELD(arg1, s32 *, 0x38);
block_30:
    M2C_FIELD(arg0, s32 *, 0x38) = var_v0_4;
    if (func_0019F108(D_004E9E70) == 0) {
        goto block_33;
    }
    var_f0_3 = low_float(func_0019F128(D_004E9E80));
    goto block_35;
block_33:
    var_f0_3 = 0;
    if (arg1 == 0) {
        goto block_35;
    }
    var_f0_3 = M2C_FIELD(arg1, f32 *, 0x3C);
block_35:
    M2C_FIELD(arg0, f32 *, 0x3C) = var_f0_3;
    if (func_0019F108(D_004E9E90) == 0) {
        goto block_38;
    }
    var_v0_5 = func_0019F128(D_004E9EA0);
    goto block_40;
block_38:
    var_v0_5 = 0;
    if (arg1 == 0) {
        goto block_40;
    }
    var_v0_5 = M2C_FIELD(arg1, s128 *, 0x40);
block_40:
    M2C_FIELD(arg0, s128 *, 0x40) = var_v0_5;
    if (func_0019F108(D_004E9EB0) == 0) {
        goto block_42;
    }
    var_v0_6 = low_word(func_0019F128(D_004E9EC0));
    goto block_44;
block_42:
    var_v0_6 = 0;
    if (arg1 == 0) {
        goto block_44;
    }
    var_v0_6 = M2C_FIELD(arg1, s32 *, 0x50);
block_44:
    M2C_FIELD(arg0, s32 *, 0x50) = var_v0_6;
    if (func_0019F108(D_004E9ED0) == 0) {
        goto block_47;
    }
    var_f0_4 = low_float(func_0019F128(D_004E9EE0));
    goto block_49;
block_47:
    var_f0_4 = 0;
    if (arg1 == 0) {
        goto block_49;
    }
    var_f0_4 = M2C_FIELD(arg1, f32 *, 0x54);
block_49:
    M2C_FIELD(arg0, f32 *, 0x54) = var_f0_4;
    if (func_0019F108(D_004E9EF0) == 0) {
        goto block_52;
    }
    var_f0_5 = low_float(func_0019F128(D_004E9F00));
    goto block_54;
block_52:
    var_f0_5 = 0;
    if (arg1 == 0) {
        goto block_54;
    }
    var_f0_5 = M2C_FIELD(arg1, f32 *, 0x58);
block_54:
    M2C_FIELD(arg0, f32 *, 0x58) = var_f0_5;
    if (func_0019F108(D_004E9F10) == 0) {
        goto block_57;
    }
    var_f0_6 = low_float(func_0019F128(D_004E9F20));
    goto block_59;
block_57:
    var_f0_6 = 0;
    if (arg1 == 0) {
        goto block_59;
    }
    var_f0_6 = M2C_FIELD(arg1, f32 *, 0x5C);
block_59:
    M2C_FIELD(arg0, f32 *, 0x5C) = var_f0_6;
    if (func_0019F108(D_004E9F30) == 0) {
        goto block_62;
    }
    var_f0_7 = low_float(func_0019F128(D_004E9F40));
    goto block_64;
block_62:
    var_f0_7 = 0;
    if (arg1 == 0) {
        goto block_64;
    }
    var_f0_7 = M2C_FIELD(arg1, f32 *, 0x60);
block_64:
    M2C_FIELD(arg0, f32 *, 0x60) = var_f0_7;
    if (func_0019F108(D_004E9F50) == 0) {
        goto block_67;
    }
    var_f0_8 = low_float(func_0019F128(D_004E9F60));
    goto block_69;
block_67:
    var_f0_8 = 0;
    if (arg1 == 0) {
        goto block_69;
    }
    var_f0_8 = M2C_FIELD(arg1, f32 *, 0x64);
block_69:
    M2C_FIELD(arg0, f32 *, 0x64) = var_f0_8;
    if (func_0019F108(D_004E9F70) == 0) {
        goto block_72;
    }
    var_v0_7 = func_0019F128(D_004E9F80);
    goto block_74;
block_72:
    var_v0_7 = 0;
    if (arg1 == 0) {
        goto block_74;
    }
    var_v0_7 = M2C_FIELD(arg1, s128 *, 0x70);
block_74:
    M2C_FIELD(arg0, s128 *, 0x70) = var_v0_7;
    if (func_0019F108(D_004E9F90) == 0) {
        goto block_77;
    }
    var_v0_8 = func_0019F128(D_004E9FA0);
    goto block_79;
block_77:
    var_v0_8 = 0;
    if (arg1 == 0) {
        goto block_79;
    }
    var_v0_8 = M2C_FIELD(arg1, s128 *, 0x80);
block_79:
    M2C_FIELD(arg0, s128 *, 0x80) = var_v0_8;
    if (func_0019F108(D_004E9FB0) == 0) {
        goto block_82;
    }
    var_v0_9 = func_0019F128(D_004E9FC0);
    goto block_84;
block_82:
    var_v0_9 = 0;
    if (arg1 == 0) {
        goto block_84;
    }
    var_v0_9 = M2C_FIELD(arg1, s128 *, 0x90);
block_84:
    M2C_FIELD(arg0, s128 *, 0x90) = var_v0_9;
    if (func_0019F108(D_004E9FD0) == 0) {
        goto block_87;
    }
    var_v0_10 = func_0019F128(D_004E9FE0);
    goto block_89;
block_87:
    var_v0_10 = 0;
    if (arg1 == 0) {
        goto block_89;
    }
    var_v0_10 = M2C_FIELD(arg1, s128 *, 0xA0);
block_89:
    M2C_FIELD(arg0, s128 *, 0xA0) = var_v0_10;
    if (func_0019F108(D_004E9FF0) == 0) {
        goto block_92;
    }
    var_v0_11 = func_0019F128(D_004EA000);
    goto block_94;
block_92:
    var_v0_11 = 0;
    if (arg1 == 0) {
        goto block_94;
    }
    var_v0_11 = M2C_FIELD(arg1, s128 *, 0xB0);
block_94:
    M2C_FIELD(arg0, s128 *, 0xB0) = var_v0_11;
    if (func_0019F108(D_004EA010) == 0) {
        goto block_97;
    }
    var_v0_12 = func_0019F128(D_004EA020);
    goto block_99;
block_97:
    var_v0_12 = 0;
    if (arg1 == 0) {
        goto block_99;
    }
    var_v0_12 = M2C_FIELD(arg1, s128 *, 0xC0);
block_99:
    M2C_FIELD(arg0, s128 *, 0xC0) = var_v0_12;
    if (func_0019F108(D_004EA030) == 0) {
        goto block_102;
    }
    var_v0_13 = func_0019F128(D_004EA040);
    goto block_104;
block_102:
    var_v0_13 = 0;
    if (arg1 == 0) {
        goto block_104;
    }
    var_v0_13 = M2C_FIELD(arg1, s128 *, 0xD0);
block_104:
    M2C_FIELD(arg0, s128 *, 0xD0) = var_v0_13;
    if (func_0019F108(D_004EA050) == 0) {
        goto block_107;
    }
    var_v0_14 = func_0019F128(D_004EA060);
    goto block_109;
block_107:
    var_v0_14 = 0;
    if (arg1 == 0) {
        goto block_109;
    }
    var_v0_14 = M2C_FIELD(arg1, s128 *, 0xE0);
block_109:
    M2C_FIELD(arg0, s128 *, 0xE0) = var_v0_14;
    if (func_0019F108(D_004EA070) == 0) {
        goto block_112;
    }
    var_v0_15 = func_0019F128(D_004EA080);
    goto block_114;
block_112:
    var_v0_15 = 0;
    if (arg1 == 0) {
        goto block_114;
    }
    var_v0_15 = M2C_FIELD(arg1, s128 *, 0xF0);
block_114:
    M2C_FIELD(arg0, s128 *, 0xF0) = var_v0_15;
    if (func_0019F108(D_004EA090) == 0) {
        goto block_117;
    }
    var_v0_16 = func_0019F128(D_004EA0A0);
    goto block_119;
block_117:
    var_v0_16 = 0;
    if (arg1 == 0) {
        goto block_119;
    }
    var_v0_16 = M2C_FIELD(arg1, s128 *, 0x100);
block_119:
    M2C_FIELD(arg0, s128 *, 0x100) = var_v0_16;
    return;
}
