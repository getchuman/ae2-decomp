#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0019F108(s128);
s128 func_0019F128(s128);
extern s128 D_004EB140;
extern s128 D_004EB150;
extern s128 D_004EB160;
extern s128 D_004EB170;
extern s128 D_004EB180;
extern s128 D_004EB190;
extern s128 D_004EB1A0;
extern s128 D_004EB1B0;
extern s128 D_004EB1C0;
extern s128 D_004EB1D0;
extern s128 D_004EB1E0;
extern s128 D_004EB1F0;
extern s128 D_004EB200;
extern s128 D_004EB210;
extern s128 D_004EB220;
extern s128 D_004EB230;
extern s128 D_004EB240;
extern s128 D_004EB250;
extern s128 D_004EB260;
extern s128 D_004EB270;
extern s128 D_004EB280;
extern s128 D_004EB290;
extern s128 D_004EB2A0;
extern s128 D_004EB2B0;
extern s128 D_004EB2C0;
extern s128 D_004EB2D0;
extern s128 D_004EB2E0;
extern s128 D_004EB2F0;
extern s128 D_004EB300;
extern s128 D_004EB310;
extern s128 D_004EB320;
extern s128 D_004EB330;
extern s128 D_004EB340;
extern s128 D_004EB350;
extern s128 D_004EB360;
extern s128 D_004EB370;
extern s128 D_004EB380;
extern s128 D_004EB390;
extern s128 D_004EB3A0;
extern s128 D_004EB3B0;
extern s128 D_004EB3C0;
extern s128 D_004EB3D0;
extern s128 D_004EB3E0;

void func_00131770(s32 arg0, s32 arg1) {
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
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;

    if (func_0019F108(D_004EB140) == 0) {
        goto block_3;
    }
    var_v0 = func_0019F128(D_004EB150);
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
    var_v0 = D_004EB160;
block_8:
    M2C_FIELD(arg0, s128 *, 0) = var_v0;
    if (func_0019F108(D_004EB170) == 0) {
        goto block_10;
    }
    var_f0 = low_float(func_0019F128(D_004EB180));
    goto block_12;
block_10:
    var_f0 = 0;
    if (arg1 == 0) {
        goto block_12;
    }
    var_f0 = M2C_FIELD(arg1, f32 *, 0x10);
block_12:
    M2C_FIELD(arg0, f32 *, 0x10) = var_f0;
    if (func_0019F108(D_004EB190) == 0) {
        goto block_15;
    }
    var_f0_2 = low_float(func_0019F128(D_004EB1A0));
    goto block_17;
block_15:
    var_f0_2 = 1e+02f;
    if (arg1 == 0) {
        goto block_17;
    }
    var_f0_2 = M2C_FIELD(arg1, f32 *, 0x14);
block_17:
    M2C_FIELD(arg0, f32 *, 0x14) = var_f0_2;
    if (func_0019F108(D_004EB1B0) == 0) {
        goto block_19;
    }
    var_f0_3 = low_float(func_0019F128(D_004EB1C0));
    goto block_21;
block_19:
    var_f0_3 = 1e+02f;
    if (arg1 == 0) {
        goto block_21;
    }
    var_f0_3 = M2C_FIELD(arg1, f32 *, 0x18);
block_21:
    M2C_FIELD(arg0, f32 *, 0x18) = var_f0_3;
    if (func_0019F108(D_004EB1D0) == 0) {
        goto block_23;
    }
    var_f0_4 = low_float(func_0019F128(D_004EB1E0));
    goto block_25;
block_23:
    var_f0_4 = 1.8e+02f;
    if (arg1 == 0) {
        goto block_25;
    }
    var_f0_4 = M2C_FIELD(arg1, f32 *, 0x1C);
block_25:
    M2C_FIELD(arg0, f32 *, 0x1C) = var_f0_4;
    if (func_0019F108(D_004EB1F0) == 0) {
        goto block_28;
    }
    var_v0_2 = low_word(func_0019F128(D_004EB200));
    goto block_30;
block_28:
    var_v0_2 = 3;
    if (arg1 == 0) {
        goto block_30;
    }
    var_v0_2 = M2C_FIELD(arg1, s32 *, 0x20);
block_30:
    M2C_FIELD(arg0, s32 *, 0x20) = var_v0_2;
    if (func_0019F108(D_004EB210) == 0) {
        goto block_32;
    }
    var_v0_3 = low_word(func_0019F128(D_004EB220));
    goto block_34;
block_32:
    var_v0_3 = 0xA;
    if (arg1 == 0) {
        goto block_34;
    }
    var_v0_3 = M2C_FIELD(arg1, s32 *, 0x24);
block_34:
    M2C_FIELD(arg0, s32 *, 0x24) = var_v0_3;
    if (func_0019F108(D_004EB230) == 0) {
        goto block_36;
    }
    var_v0_4 = low_word(func_0019F128(D_004EB240));
    goto block_38;
block_36:
    var_v0_4 = 0xC8;
    if (arg1 == 0) {
        goto block_38;
    }
    var_v0_4 = M2C_FIELD(arg1, s32 *, 0x28);
block_38:
    M2C_FIELD(arg0, s32 *, 0x28) = var_v0_4;
    if (func_0019F108(D_004EB250) == 0) {
        goto block_40;
    }
    var_v0_5 = low_word(func_0019F128(D_004EB260));
    goto block_42;
block_40:
    var_v0_5 = 3;
    if (arg1 == 0) {
        goto block_42;
    }
    var_v0_5 = M2C_FIELD(arg1, s32 *, 0x2C);
block_42:
    M2C_FIELD(arg0, s32 *, 0x2C) = var_v0_5;
    if (func_0019F108(D_004EB270) == 0) {
        goto block_44;
    }
    var_v0_6 = low_word(func_0019F128(D_004EB280));
    goto block_46;
block_44:
    var_v0_6 = 0x78;
    if (arg1 == 0) {
        goto block_46;
    }
    var_v0_6 = M2C_FIELD(arg1, s32 *, 0x30);
block_46:
    M2C_FIELD(arg0, s32 *, 0x30) = var_v0_6;
    if (func_0019F108(D_004EB290) == 0) {
        goto block_49;
    }
    var_f0_5 = low_float(func_0019F128(D_004EB2A0));
    goto block_51;
block_49:
    var_f0_5 = 1.5e+02f;
    if (arg1 == 0) {
        goto block_51;
    }
    var_f0_5 = M2C_FIELD(arg1, f32 *, 0x34);
block_51:
    M2C_FIELD(arg0, f32 *, 0x34) = var_f0_5;
    if (func_0019F108(D_004EB2B0) == 0) {
        goto block_53;
    }
    var_f0_6 = low_float(func_0019F128(D_004EB2C0));
    goto block_55;
block_53:
    var_f0_6 = 2.5e+02f;
    if (arg1 == 0) {
        goto block_55;
    }
    var_f0_6 = M2C_FIELD(arg1, f32 *, 0x38);
block_55:
    M2C_FIELD(arg0, f32 *, 0x38) = var_f0_6;
    if (func_0019F108(D_004EB2D0) == 0) {
        goto block_57;
    }
    var_f0_7 = low_float(func_0019F128(D_004EB2E0));
    goto block_59;
block_57:
    var_f0_7 = 1.2e+02f;
    if (arg1 == 0) {
        goto block_59;
    }
    var_f0_7 = M2C_FIELD(arg1, f32 *, 0x3C);
block_59:
    M2C_FIELD(arg0, f32 *, 0x3C) = var_f0_7;
    if (func_0019F108(D_004EB2F0) == 0) {
        goto block_61;
    }
    var_f0_8 = low_float(func_0019F128(D_004EB300));
    goto block_63;
block_61:
    var_f0_8 = 0.5f;
    if (arg1 == 0) {
        goto block_63;
    }
    var_f0_8 = M2C_FIELD(arg1, f32 *, 0x40);
block_63:
    M2C_FIELD(arg0, f32 *, 0x40) = var_f0_8;
    if (func_0019F108(D_004EB310) == 0) {
        goto block_65;
    }
    var_f0_9 = low_float(func_0019F128(D_004EB320));
    goto block_67;
block_65:
    var_f0_9 = 0;
    if (arg1 == 0) {
        goto block_67;
    }
    var_f0_9 = M2C_FIELD(arg1, f32 *, 0x44);
block_67:
    M2C_FIELD(arg0, f32 *, 0x44) = var_f0_9;
    if (func_0019F108(D_004EB330) == 0) {
        goto block_70;
    }
    var_f0_10 = low_float(func_0019F128(D_004EB340));
    goto block_72;
block_70:
    var_f0_10 = 0;
    if (arg1 == 0) {
        goto block_72;
    }
    var_f0_10 = M2C_FIELD(arg1, f32 *, 0x48);
block_72:
    M2C_FIELD(arg0, f32 *, 0x48) = var_f0_10;
    if (func_0019F108(D_004EB350) == 0) {
        goto block_75;
    }
    var_f0_11 = low_float(func_0019F128(D_004EB360));
    goto block_77;
block_75:
    var_f0_11 = 0;
    if (arg1 == 0) {
        goto block_77;
    }
    var_f0_11 = M2C_FIELD(arg1, f32 *, 0x4C);
block_77:
    M2C_FIELD(arg0, f32 *, 0x4C) = var_f0_11;
    if (func_0019F108(D_004EB370) == 0) {
        goto block_79;
    }
    var_v0_7 = low_word(func_0019F128(D_004EB380));
    goto block_81;
block_79:
    var_v0_7 = 0x3C;
    if (arg1 == 0) {
        goto block_81;
    }
    var_v0_7 = M2C_FIELD(arg1, s32 *, 0x50);
block_81:
    M2C_FIELD(arg0, s32 *, 0x50) = var_v0_7;
    if (func_0019F108(D_004EB390) == 0) {
        goto block_84;
    }
    var_f0_12 = low_float(func_0019F128(D_004EB3A0));
    goto block_86;
block_84:
    var_f0_12 = 0.03f;
    if (arg1 == 0) {
        goto block_86;
    }
    var_f0_12 = M2C_FIELD(arg1, f32 *, 0x54);
block_86:
    M2C_FIELD(arg0, f32 *, 0x54) = var_f0_12;
    if (func_0019F108(D_004EB3B0) == 0) {
        goto block_88;
    }
    var_v0_8 = low_word(func_0019F128(D_004EB3C0));
    goto block_90;
block_88:
    var_v0_8 = 0xB4;
    if (arg1 == 0) {
        goto block_90;
    }
    var_v0_8 = M2C_FIELD(arg1, s32 *, 0x58);
block_90:
    M2C_FIELD(arg0, s32 *, 0x58) = var_v0_8;
    if (func_0019F108(D_004EB3D0) == 0) {
        goto block_92;
    }
    var_v0_9 = low_word(func_0019F128(D_004EB3E0));
    goto block_94;
block_92:
    var_v0_9 = 0x78;
    if (arg1 == 0) {
        goto block_94;
    }
    var_v0_9 = M2C_FIELD(arg1, s32 *, 0x5C);
block_94:
    M2C_FIELD(arg0, s32 *, 0x5C) = var_v0_9;
    return;
}
