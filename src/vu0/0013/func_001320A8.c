#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0019F108(s128);
s128 func_0019F128(s128);
extern s128 D_004EB490;
extern s128 D_004EB4A0;
extern s128 D_004EB4B0;
extern s128 D_004EB4C0;
extern s128 D_004EB4D0;
extern s128 D_004EB4E0;
extern s128 D_004EB4F0;
extern s128 D_004EB500;
extern s128 D_004EB510;
extern s128 D_004EB520;
extern s128 D_004EB530;
extern s128 D_004EB540;
extern s128 D_004EB550;
extern s128 D_004EB560;
extern s128 D_004EB570;
extern s128 D_004EB580;
extern s128 D_004EB590;
extern s128 D_004EB5A0;
extern s128 D_004EB5B0;
extern s128 D_004EB5C0;
extern s128 D_004EB5D0;
extern s128 D_004EB5E0;
extern s128 D_004EB5F0;
extern s128 D_004EB600;
extern s128 D_004EB610;
extern s128 D_004EB620;
extern s128 D_004EB630;
extern s128 D_004EB640;
extern s128 D_004EB650;
extern s128 D_004EB660;
extern s128 D_004EB670;
extern s128 D_004EB680;
extern s128 D_004EB690;
extern s128 D_004EB6A0;
extern s128 D_004EB6B0;

void func_001320A8(s32 arg0, s32 arg1) {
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
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;

    if (func_0019F108(D_004EB490) == 0) {
        goto block_3;
    }
    var_v0 = func_0019F128(D_004EB4A0);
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
    var_v0 = D_004EB4B0;
block_8:
    M2C_FIELD(arg0, s128 *, 0) = var_v0;
    if (func_0019F108(D_004EB4C0) == 0) {
        goto block_10;
    }
    var_f0 = low_float(func_0019F128(D_004EB4D0));
    goto block_12;
block_10:
    var_f0 = 1.0f;
    if (arg1 == 0) {
        goto block_12;
    }
    var_f0 = M2C_FIELD(arg1, f32 *, 0x10);
block_12:
    M2C_FIELD(arg0, f32 *, 0x10) = var_f0;
    if (func_0019F108(D_004EB4E0) == 0) {
        goto block_14;
    }
    var_f0_2 = low_float(func_0019F128(D_004EB4F0));
    goto block_16;
block_14:
    var_f0_2 = 0.8f;
    if (arg1 == 0) {
        goto block_16;
    }
    var_f0_2 = M2C_FIELD(arg1, f32 *, 0x14);
block_16:
    M2C_FIELD(arg0, f32 *, 0x14) = var_f0_2;
    if (func_0019F108(D_004EB500) == 0) {
        goto block_18;
    }
    var_v0_2 = low_word(func_0019F128(D_004EB510));
    goto block_20;
block_18:
    var_v0_2 = 0xF0;
    if (arg1 == 0) {
        goto block_20;
    }
    var_v0_2 = M2C_FIELD(arg1, s32 *, 0x18);
block_20:
    M2C_FIELD(arg0, s32 *, 0x18) = var_v0_2;
    if (func_0019F108(D_004EB520) == 0) {
        goto block_22;
    }
    var_v0_3 = low_word(func_0019F128(D_004EB530));
    goto block_24;
block_22:
    var_v0_3 = 0xB4;
    if (arg1 == 0) {
        goto block_24;
    }
    var_v0_3 = M2C_FIELD(arg1, s32 *, 0x1C);
block_24:
    M2C_FIELD(arg0, s32 *, 0x1C) = var_v0_3;
    if (func_0019F108(D_004EB540) == 0) {
        goto block_27;
    }
    var_f0_3 = low_float(func_0019F128(D_004EB550));
    goto block_29;
block_27:
    var_f0_3 = 1.0f;
    if (arg1 == 0) {
        goto block_29;
    }
    var_f0_3 = M2C_FIELD(arg1, f32 *, 0x20);
block_29:
    M2C_FIELD(arg0, f32 *, 0x20) = var_f0_3;
    if (func_0019F108(D_004EB560) == 0) {
        goto block_31;
    }
    var_f0_4 = low_float(func_0019F128(D_004EB570));
    goto block_33;
block_31:
    var_f0_4 = 4.0f;
    if (arg1 == 0) {
        goto block_33;
    }
    var_f0_4 = M2C_FIELD(arg1, f32 *, 0x24);
block_33:
    M2C_FIELD(arg0, f32 *, 0x24) = var_f0_4;
    if (func_0019F108(D_004EB580) == 0) {
        goto block_35;
    }
    var_f0_5 = low_float(func_0019F128(D_004EB590));
    goto block_37;
block_35:
    var_f0_5 = 1.8e+02f;
    if (arg1 == 0) {
        goto block_37;
    }
    var_f0_5 = M2C_FIELD(arg1, f32 *, 0x28);
block_37:
    M2C_FIELD(arg0, f32 *, 0x28) = var_f0_5;
    if (func_0019F108(D_004EB5A0) == 0) {
        goto block_39;
    }
    var_f0_6 = low_float(func_0019F128(D_004EB5B0));
    goto block_41;
block_39:
    var_f0_6 = 8e+01f;
    if (arg1 == 0) {
        goto block_41;
    }
    var_f0_6 = M2C_FIELD(arg1, f32 *, 0x2C);
block_41:
    M2C_FIELD(arg0, f32 *, 0x2C) = var_f0_6;
    if (func_0019F108(D_004EB5C0) == 0) {
        goto block_43;
    }
    var_f0_7 = low_float(func_0019F128(D_004EB5D0));
    goto block_45;
block_43:
    var_f0_7 = 0;
    if (arg1 == 0) {
        goto block_45;
    }
    var_f0_7 = M2C_FIELD(arg1, f32 *, 0x30);
block_45:
    M2C_FIELD(arg0, f32 *, 0x30) = var_f0_7;
    if (func_0019F108(D_004EB5E0) == 0) {
        goto block_48;
    }
    var_f0_8 = low_float(func_0019F128(D_004EB5F0));
    goto block_50;
block_48:
    var_f0_8 = 8e+01f;
    if (arg1 == 0) {
        goto block_50;
    }
    var_f0_8 = M2C_FIELD(arg1, f32 *, 0x34);
block_50:
    M2C_FIELD(arg0, f32 *, 0x34) = var_f0_8;
    if (func_0019F108(D_004EB600) == 0) {
        goto block_52;
    }
    var_f0_9 = low_float(func_0019F128(D_004EB610));
    goto block_54;
block_52:
    var_f0_9 = 8e+01f;
    if (arg1 == 0) {
        goto block_54;
    }
    var_f0_9 = M2C_FIELD(arg1, f32 *, 0x38);
block_54:
    M2C_FIELD(arg0, f32 *, 0x38) = var_f0_9;
    if (func_0019F108(D_004EB620) == 0) {
        goto block_56;
    }
    var_f0_10 = low_float(func_0019F128(D_004EB630));
    goto block_58;
block_56:
    var_f0_10 = 1.2e+02f;
    if (arg1 == 0) {
        goto block_58;
    }
    var_f0_10 = M2C_FIELD(arg1, f32 *, 0x3C);
block_58:
    M2C_FIELD(arg0, f32 *, 0x3C) = var_f0_10;
    if (func_0019F108(D_004EB640) == 0) {
        goto block_60;
    }
    var_f0_11 = low_float(func_0019F128(D_004EB650));
    goto block_62;
block_60:
    var_f0_11 = 4e+01f;
    if (arg1 == 0) {
        goto block_62;
    }
    var_f0_11 = M2C_FIELD(arg1, f32 *, 0x40);
block_62:
    M2C_FIELD(arg0, f32 *, 0x40) = var_f0_11;
    if (func_0019F108(D_004EB660) == 0) {
        goto block_64;
    }
    var_f0_12 = low_float(func_0019F128(D_004EB670));
    goto block_66;
block_64:
    var_f0_12 = 1.8e+02f;
    if (arg1 == 0) {
        goto block_66;
    }
    var_f0_12 = M2C_FIELD(arg1, f32 *, 0x44);
block_66:
    M2C_FIELD(arg0, f32 *, 0x44) = var_f0_12;
    if (func_0019F108(D_004EB680) == 0) {
        goto block_68;
    }
    var_f0_13 = low_float(func_0019F128(D_004EB690));
    goto block_70;
block_68:
    var_f0_13 = 8e+01f;
    if (arg1 == 0) {
        goto block_70;
    }
    var_f0_13 = M2C_FIELD(arg1, f32 *, 0x48);
block_70:
    M2C_FIELD(arg0, f32 *, 0x48) = var_f0_13;
    if (func_0019F108(D_004EB6A0) == 0) {
        goto block_73;
    }
    var_v0_4 = low_word(func_0019F128(D_004EB6B0));
    goto block_75;
block_73:
    var_v0_4 = 0x78;
    if (arg1 == 0) {
        goto block_75;
    }
    var_v0_4 = M2C_FIELD(arg1, s32 *, 0x4C);
block_75:
    M2C_FIELD(arg0, s32 *, 0x4C) = var_v0_4;
    return;
}
