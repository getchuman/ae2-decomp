#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0019F108(s128);
s128 func_0019F128(s128);
extern s128 D_004E9A50;
extern s128 D_004E9A60;
extern s128 D_004E9A70;
extern s128 D_004E9A80;
extern s128 D_004E9A90;
extern s128 D_004E9AA0;
extern s128 D_004E9AB0;
extern s128 D_004E9AC0;
extern s128 D_004E9AD0;
extern s128 D_004E9AE0;
extern s128 D_004E9AF0;
extern s128 D_004E9B00;
extern s128 D_004E9B10;
extern s128 D_004E9B20;
extern s128 D_004E9B30;
extern s128 D_004E9B40;
extern s128 D_004E9B50;
extern s128 D_004E9B60;
extern s128 D_004E9B70;
extern s128 D_004E9B80;
extern s128 D_004E9B90;
extern s128 D_004E9BA0;
extern s128 D_004E9BB0;
extern s128 D_004E9BC0;
extern s128 D_004E9BD0;
extern s128 D_004E9BE0;
extern s128 D_004E9BF0;
extern s128 D_004E9C00;
extern s128 D_004E9C10;
extern s128 D_004E9C20;
extern s128 D_004E9C30;
extern s128 D_004E9C40;
extern s128 D_004E9C50;
extern s128 D_004E9C60;
extern s128 D_004E9C70;
extern s128 D_004E9C80;
extern s128 D_004E9C90;
extern s128 D_004E9CA0;
extern s128 D_004E9CB0;
extern s128 D_004E9CC0;
extern s128 D_004E9CD0;
extern s128 D_004E9CE0;
extern s128 D_004E9CF0;

void func_0012D9F0(s32 arg0, s32 arg1) {
    f32 var_f0;
    f32 var_f0_10;
    f32 var_f0_11;
    f32 var_f0_12;
    f32 var_f0_13;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f0_4;
    f32 var_f0_5;
    f32 var_f0_6;
    f32 var_f0_7;
    f32 var_f0_8;
    f32 var_f0_9;
    s128 var_v0;
    s128 var_v0_5;
    s128 var_v0_7;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_6;
    s32 var_v0_8;

    if (func_0019F108(D_004E9A50) == 0) {
        goto block_3;
    }
    var_v0 = func_0019F128(D_004E9A60);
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
    var_v0 = D_004E9A70;
block_8:
    M2C_FIELD(arg0, s128 *, 0) = var_v0;
    if (func_0019F108(D_004E9A80) == 0) {
        goto block_11;
    }
    var_v0_2 = low_word(func_0019F128(D_004E9A90));
    goto block_13;
block_11:
    var_v0_2 = 0;
    if (arg1 == 0) {
        goto block_13;
    }
    var_v0_2 = M2C_FIELD(arg1, s32 *, 0x10);
block_13:
    M2C_FIELD(arg0, s32 *, 0x10) = var_v0_2;
    if (func_0019F108(D_004E9AA0) == 0) {
        goto block_15;
    }
    var_v0_3 = low_word(func_0019F128(D_004E9AB0));
    goto block_17;
block_15:
    var_v0_3 = 0;
    if (arg1 == 0) {
        goto block_17;
    }
    var_v0_3 = M2C_FIELD(arg1, s32 *, 0x14);
block_17:
    M2C_FIELD(arg0, s32 *, 0x14) = var_v0_3;
    if (func_0019F108(D_004E9AC0) == 0) {
        goto block_19;
    }
    var_v0_4 = low_word(func_0019F128(D_004E9AD0));
    goto block_21;
block_19:
    var_v0_4 = 0;
    if (arg1 == 0) {
        goto block_21;
    }
    var_v0_4 = M2C_FIELD(arg1, s32 *, 0x18);
block_21:
    M2C_FIELD(arg0, s32 *, 0x18) = var_v0_4;
    if (func_0019F108(D_004E9AE0) == 0) {
        goto block_24;
    }
    var_f0 = low_float(func_0019F128(D_004E9AF0));
    goto block_26;
block_24:
    var_f0 = 0;
    if (arg1 == 0) {
        goto block_26;
    }
    var_f0 = M2C_FIELD(arg1, f32 *, 0x1C);
block_26:
    M2C_FIELD(arg0, f32 *, 0x1C) = var_f0;
    if (func_0019F108(D_004E9B00) == 0) {
        goto block_29;
    }
    var_f0_2 = low_float(func_0019F128(D_004E9B10));
    goto block_31;
block_29:
    var_f0_2 = 0;
    if (arg1 == 0) {
        goto block_31;
    }
    var_f0_2 = M2C_FIELD(arg1, f32 *, 0x20);
block_31:
    M2C_FIELD(arg0, f32 *, 0x20) = var_f0_2;
    if (func_0019F108(D_004E9B20) == 0) {
        goto block_34;
    }
    var_f0_3 = low_float(func_0019F128(D_004E9B30));
    goto block_36;
block_34:
    var_f0_3 = 0;
    if (arg1 == 0) {
        goto block_36;
    }
    var_f0_3 = M2C_FIELD(arg1, f32 *, 0x24);
block_36:
    M2C_FIELD(arg0, f32 *, 0x24) = var_f0_3;
    if (func_0019F108(D_004E9B40) == 0) {
        goto block_39;
    }
    var_f0_4 = low_float(func_0019F128(D_004E9B50));
    goto block_41;
block_39:
    var_f0_4 = 0;
    if (arg1 == 0) {
        goto block_41;
    }
    var_f0_4 = M2C_FIELD(arg1, f32 *, 0x28);
block_41:
    M2C_FIELD(arg0, f32 *, 0x28) = var_f0_4;
    if (func_0019F108(D_004E9B60) == 0) {
        goto block_44;
    }
    var_f0_5 = low_float(func_0019F128(D_004E9B70));
    goto block_46;
block_44:
    var_f0_5 = 0;
    if (arg1 == 0) {
        goto block_46;
    }
    var_f0_5 = M2C_FIELD(arg1, f32 *, 0x2C);
block_46:
    M2C_FIELD(arg0, f32 *, 0x2C) = var_f0_5;
    if (func_0019F108(D_004E9B80) == 0) {
        goto block_49;
    }
    var_f0_6 = low_float(func_0019F128(D_004E9B90));
    goto block_51;
block_49:
    var_f0_6 = 0;
    if (arg1 == 0) {
        goto block_51;
    }
    var_f0_6 = M2C_FIELD(arg1, f32 *, 0x30);
block_51:
    M2C_FIELD(arg0, f32 *, 0x30) = var_f0_6;
    if (func_0019F108(D_004E9BA0) == 0) {
        goto block_54;
    }
    var_f0_7 = low_float(func_0019F128(D_004E9BB0));
    goto block_56;
block_54:
    var_f0_7 = 0;
    if (arg1 == 0) {
        goto block_56;
    }
    var_f0_7 = M2C_FIELD(arg1, f32 *, 0x34);
block_56:
    M2C_FIELD(arg0, f32 *, 0x34) = var_f0_7;
    if (func_0019F108(D_004E9BC0) == 0) {
        goto block_59;
    }
    var_v0_5 = func_0019F128(D_004E9BD0);
    goto block_61;
block_59:
    var_v0_5 = 0;
    if (arg1 == 0) {
        goto block_61;
    }
    var_v0_5 = M2C_FIELD(arg1, s128 *, 0x40);
block_61:
    M2C_FIELD(arg0, s128 *, 0x40) = var_v0_5;
    if (func_0019F108(D_004E9BE0) == 0) {
        goto block_64;
    }
    var_f0_8 = low_float(func_0019F128(D_004E9BF0));
    goto block_66;
block_64:
    var_f0_8 = 0;
    if (arg1 == 0) {
        goto block_66;
    }
    var_f0_8 = M2C_FIELD(arg1, f32 *, 0x50);
block_66:
    M2C_FIELD(arg0, f32 *, 0x50) = var_f0_8;
    if (func_0019F108(D_004E9C00) == 0) {
        goto block_69;
    }
    var_f0_9 = low_float(func_0019F128(D_004E9C10));
    goto block_71;
block_69:
    var_f0_9 = 0;
    if (arg1 == 0) {
        goto block_71;
    }
    var_f0_9 = M2C_FIELD(arg1, f32 *, 0x54);
block_71:
    M2C_FIELD(arg0, f32 *, 0x54) = var_f0_9;
    if (func_0019F108(D_004E9C20) == 0) {
        goto block_74;
    }
    var_f0_10 = low_float(func_0019F128(D_004E9C30));
    goto block_76;
block_74:
    var_f0_10 = 0;
    if (arg1 == 0) {
        goto block_76;
    }
    var_f0_10 = M2C_FIELD(arg1, f32 *, 0x58);
block_76:
    M2C_FIELD(arg0, f32 *, 0x58) = var_f0_10;
    if (func_0019F108(D_004E9C40) == 0) {
        goto block_78;
    }
    var_v0_6 = low_word(func_0019F128(D_004E9C50));
    goto block_80;
block_78:
    var_v0_6 = 0;
    if (arg1 == 0) {
        goto block_80;
    }
    var_v0_6 = M2C_FIELD(arg1, s32 *, 0x5C);
block_80:
    M2C_FIELD(arg0, s32 *, 0x5C) = var_v0_6;
    if (func_0019F108(D_004E9C60) == 0) {
        goto block_83;
    }
    var_v0_7 = func_0019F128(D_004E9C70);
    goto block_85;
block_83:
    var_v0_7 = 0;
    if (arg1 == 0) {
        goto block_85;
    }
    var_v0_7 = M2C_FIELD(arg1, s128 *, 0x60);
block_85:
    M2C_FIELD(arg0, s128 *, 0x60) = var_v0_7;
    if (func_0019F108(D_004E9C80) == 0) {
        goto block_88;
    }
    var_f0_11 = low_float(func_0019F128(D_004E9C90));
    goto block_90;
block_88:
    var_f0_11 = 0;
    if (arg1 == 0) {
        goto block_90;
    }
    var_f0_11 = M2C_FIELD(arg1, f32 *, 0x70);
block_90:
    M2C_FIELD(arg0, f32 *, 0x70) = var_f0_11;
    if (func_0019F108(D_004E9CA0) == 0) {
        goto block_93;
    }
    var_f0_12 = low_float(func_0019F128(D_004E9CB0));
    goto block_95;
block_93:
    var_f0_12 = 0;
    if (arg1 == 0) {
        goto block_95;
    }
    var_f0_12 = M2C_FIELD(arg1, f32 *, 0x74);
block_95:
    M2C_FIELD(arg0, f32 *, 0x74) = var_f0_12;
    if (func_0019F108(D_004E9CC0) == 0) {
        goto block_98;
    }
    var_f0_13 = low_float(func_0019F128(D_004E9CD0));
    goto block_100;
block_98:
    var_f0_13 = 0;
    if (arg1 == 0) {
        goto block_100;
    }
    var_f0_13 = M2C_FIELD(arg1, f32 *, 0x78);
block_100:
    M2C_FIELD(arg0, f32 *, 0x78) = var_f0_13;
    if (func_0019F108(D_004E9CE0) == 0) {
        goto block_102;
    }
    var_v0_8 = low_word(func_0019F128(D_004E9CF0));
    goto block_104;
block_102:
    var_v0_8 = 0;
    if (arg1 == 0) {
        goto block_104;
    }
    var_v0_8 = M2C_FIELD(arg1, s32 *, 0x7C);
block_104:
    M2C_FIELD(arg0, s32 *, 0x7C) = var_v0_8;
    return;
}
