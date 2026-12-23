#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0019F108(s128);
s128 func_0019F128(s128);
extern s128 D_004EB760;
extern s128 D_004EB770;
extern s128 D_004EB780;
extern s128 D_004EB790;
extern s128 D_004EB7A0;
extern s128 D_004EB7B0;
extern s128 D_004EB7C0;
extern s128 D_004EB7D0;
extern s128 D_004EB7E0;
extern s128 D_004EB7F0;
extern s128 D_004EB800;
extern s128 D_004EB810;
extern s128 D_004EB820;
extern s128 D_004EB830;
extern s128 D_004EB840;
extern s128 D_004EB850;
extern s128 D_004EB860;
extern s128 D_004EB870;
extern s128 D_004EB880;
extern s128 D_004EB890;
extern s128 D_004EB8A0;
extern s128 D_004EB8B0;
extern s128 D_004EB8C0;
extern s128 D_004EB8D0;
extern s128 D_004EB8E0;
extern s128 D_004EB8F0;
extern s128 D_004EB900;
extern s128 D_004EB910;
extern s128 D_004EB920;
extern s128 D_004EB930;
extern s128 D_004EB940;
extern s128 D_004EB950;
extern s128 D_004EB960;
extern s128 D_004EB970;
extern s128 D_004EB980;
extern s128 D_004EB990;
extern s128 D_004EB9A0;
extern s128 D_004EB9B0;
extern s128 D_004EB9C0;
extern s128 D_004EB9D0;
extern s128 D_004EB9E0;
extern s128 D_004EB9F0;
extern s128 D_004EBA00;

void func_001328D0(s32 arg0, s32 arg1) {
    f32 var_f0;
    f32 var_f0_10;
    f32 var_f0_11;
    f32 var_f0_12;
    f32 var_f0_13;
    f32 var_f0_14;
    f32 var_f0_15;
    f32 var_f0_16;
    f32 var_f0_17;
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

    if (func_0019F108(D_004EB760) == 0) {
        goto block_3;
    }
    var_v0 = func_0019F128(D_004EB770);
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
    var_v0 = D_004EB780;
block_8:
    M2C_FIELD(arg0, s128 *, 0) = var_v0;
    if (func_0019F108(D_004EB790) == 0) {
        goto block_10;
    }
    var_f0 = low_float(func_0019F128(D_004EB7A0));
    goto block_12;
block_10:
    var_f0 = 1.5f;
    if (arg1 == 0) {
        goto block_12;
    }
    var_f0 = M2C_FIELD(arg1, f32 *, 0x10);
block_12:
    M2C_FIELD(arg0, f32 *, 0x10) = var_f0;
    if (func_0019F108(D_004EB7B0) == 0) {
        goto block_14;
    }
    var_f0_2 = low_float(func_0019F128(D_004EB7C0));
    goto block_16;
block_14:
    var_f0_2 = 0.1f;
    if (arg1 == 0) {
        goto block_16;
    }
    var_f0_2 = M2C_FIELD(arg1, f32 *, 0x14);
block_16:
    M2C_FIELD(arg0, f32 *, 0x14) = var_f0_2;
    if (func_0019F108(D_004EB7D0) == 0) {
        goto block_19;
    }
    var_f0_3 = low_float(func_0019F128(D_004EB7E0));
    goto block_21;
block_19:
    var_f0_3 = 0.05f;
    if (arg1 == 0) {
        goto block_21;
    }
    var_f0_3 = M2C_FIELD(arg1, f32 *, 0x18);
block_21:
    M2C_FIELD(arg0, f32 *, 0x18) = var_f0_3;
    if (func_0019F108(D_004EB7F0) == 0) {
        goto block_24;
    }
    var_f0_4 = low_float(func_0019F128(D_004EB800));
    goto block_26;
block_24:
    var_f0_4 = 2.4f;
    if (arg1 == 0) {
        goto block_26;
    }
    var_f0_4 = M2C_FIELD(arg1, f32 *, 0x1C);
block_26:
    M2C_FIELD(arg0, f32 *, 0x1C) = var_f0_4;
    if (func_0019F108(D_004EB810) == 0) {
        goto block_29;
    }
    var_f0_5 = low_float(func_0019F128(D_004EB820));
    goto block_31;
block_29:
    var_f0_5 = 0.4f;
    if (arg1 == 0) {
        goto block_31;
    }
    var_f0_5 = M2C_FIELD(arg1, f32 *, 0x20);
block_31:
    M2C_FIELD(arg0, f32 *, 0x20) = var_f0_5;
    if (func_0019F108(D_004EB830) == 0) {
        goto block_34;
    }
    var_f0_6 = low_float(func_0019F128(D_004EB840));
    goto block_36;
block_34:
    var_f0_6 = 0.015f;
    if (arg1 == 0) {
        goto block_36;
    }
    var_f0_6 = M2C_FIELD(arg1, f32 *, 0x24);
block_36:
    M2C_FIELD(arg0, f32 *, 0x24) = var_f0_6;
    if (func_0019F108(D_004EB850) == 0) {
        goto block_39;
    }
    var_f0_7 = low_float(func_0019F128(D_004EB860));
    goto block_41;
block_39:
    var_f0_7 = 0.02f;
    if (arg1 == 0) {
        goto block_41;
    }
    var_f0_7 = M2C_FIELD(arg1, f32 *, 0x28);
block_41:
    M2C_FIELD(arg0, f32 *, 0x28) = var_f0_7;
    if (func_0019F108(D_004EB870) == 0) {
        goto block_44;
    }
    var_f0_8 = low_float(func_0019F128(D_004EB880));
    goto block_46;
block_44:
    var_f0_8 = 0.01f;
    if (arg1 == 0) {
        goto block_46;
    }
    var_f0_8 = M2C_FIELD(arg1, f32 *, 0x2C);
block_46:
    M2C_FIELD(arg0, f32 *, 0x2C) = var_f0_8;
    if (func_0019F108(D_004EB890) == 0) {
        goto block_49;
    }
    var_f0_9 = low_float(func_0019F128(D_004EB8A0));
    goto block_51;
block_49:
    var_f0_9 = 0.08f;
    if (arg1 == 0) {
        goto block_51;
    }
    var_f0_9 = M2C_FIELD(arg1, f32 *, 0x30);
block_51:
    M2C_FIELD(arg0, f32 *, 0x30) = var_f0_9;
    if (func_0019F108(D_004EB8B0) == 0) {
        goto block_54;
    }
    var_f0_10 = low_float(func_0019F128(D_004EB8C0));
    goto block_56;
block_54:
    var_f0_10 = 0.02f;
    if (arg1 == 0) {
        goto block_56;
    }
    var_f0_10 = M2C_FIELD(arg1, f32 *, 0x34);
block_56:
    M2C_FIELD(arg0, f32 *, 0x34) = var_f0_10;
    if (func_0019F108(D_004EB8D0) == 0) {
        goto block_59;
    }
    var_f0_11 = low_float(func_0019F128(D_004EB8E0));
    goto block_61;
block_59:
    var_f0_11 = -1.0f;
    if (arg1 == 0) {
        goto block_61;
    }
    var_f0_11 = M2C_FIELD(arg1, f32 *, 0x38);
block_61:
    M2C_FIELD(arg0, f32 *, 0x38) = var_f0_11;
    if (func_0019F108(D_004EB8F0) == 0) {
        goto block_63;
    }
    var_f0_12 = low_float(func_0019F128(D_004EB900));
    goto block_65;
block_63:
    var_f0_12 = 0.95f;
    if (arg1 == 0) {
        goto block_65;
    }
    var_f0_12 = M2C_FIELD(arg1, f32 *, 0x3C);
block_65:
    M2C_FIELD(arg0, f32 *, 0x3C) = var_f0_12;
    if (func_0019F108(D_004EB910) == 0) {
        goto block_68;
    }
    var_f0_13 = low_float(func_0019F128(D_004EB920));
    goto block_70;
block_68:
    var_f0_13 = 6e+01f;
    if (arg1 == 0) {
        goto block_70;
    }
    var_f0_13 = M2C_FIELD(arg1, f32 *, 0x40);
block_70:
    M2C_FIELD(arg0, f32 *, 0x40) = var_f0_13;
    if (func_0019F108(D_004EB930) == 0) {
        goto block_72;
    }
    var_f0_14 = low_float(func_0019F128(D_004EB940));
    goto block_74;
block_72:
    var_f0_14 = 1e+02f;
    if (arg1 == 0) {
        goto block_74;
    }
    var_f0_14 = M2C_FIELD(arg1, f32 *, 0x44);
block_74:
    M2C_FIELD(arg0, f32 *, 0x44) = var_f0_14;
    if (func_0019F108(D_004EB950) == 0) {
        goto block_77;
    }
    var_v0_2 = low_word(func_0019F128(D_004EB960));
    goto block_79;
block_77:
    var_v0_2 = 0x12C;
    if (arg1 == 0) {
        goto block_79;
    }
    var_v0_2 = M2C_FIELD(arg1, s32 *, 0x48);
block_79:
    M2C_FIELD(arg0, s32 *, 0x48) = var_v0_2;
    if (func_0019F108(D_004EB970) == 0) {
        goto block_81;
    }
    var_v0_3 = low_word(func_0019F128(D_004EB980));
    goto block_83;
block_81:
    var_v0_3 = 6;
    if (arg1 == 0) {
        goto block_83;
    }
    var_v0_3 = M2C_FIELD(arg1, s32 *, 0x4C);
block_83:
    M2C_FIELD(arg0, s32 *, 0x4C) = var_v0_3;
    if (func_0019F108(D_004EB990) == 0) {
        goto block_85;
    }
    var_v0_4 = low_word(func_0019F128(D_004EB9A0));
    goto block_87;
block_85:
    var_v0_4 = 0x78;
    if (arg1 == 0) {
        goto block_87;
    }
    var_v0_4 = M2C_FIELD(arg1, s32 *, 0x50);
block_87:
    M2C_FIELD(arg0, s32 *, 0x50) = var_v0_4;
    if (func_0019F108(D_004EB9B0) == 0) {
        goto block_90;
    }
    var_f0_15 = low_float(func_0019F128(D_004EB9C0));
    goto block_92;
block_90:
    var_f0_15 = 1.6e+02f;
    if (arg1 == 0) {
        goto block_92;
    }
    var_f0_15 = M2C_FIELD(arg1, f32 *, 0x54);
block_92:
    M2C_FIELD(arg0, f32 *, 0x54) = var_f0_15;
    if (func_0019F108(D_004EB9D0) == 0) {
        goto block_94;
    }
    var_f0_16 = low_float(func_0019F128(D_004EB9E0));
    goto block_96;
block_94:
    var_f0_16 = 2e+01f;
    if (arg1 == 0) {
        goto block_96;
    }
    var_f0_16 = M2C_FIELD(arg1, f32 *, 0x58);
block_96:
    M2C_FIELD(arg0, f32 *, 0x58) = var_f0_16;
    if (func_0019F108(D_004EB9F0) == 0) {
        goto block_98;
    }
    var_f0_17 = low_float(func_0019F128(D_004EBA00));
    goto block_100;
block_98:
    var_f0_17 = 1e+02f;
    if (arg1 == 0) {
        goto block_100;
    }
    var_f0_17 = M2C_FIELD(arg1, f32 *, 0x5C);
block_100:
    M2C_FIELD(arg0, f32 *, 0x5C) = var_f0_17;
    return;
}
