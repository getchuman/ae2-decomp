#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0019F108(s128);
s128 func_0019F128(s128);
extern s128 D_004EA540;
extern s128 D_004EA550;
extern s128 D_004EA560;
extern s128 D_004EA570;
extern s128 D_004EA580;
extern s128 D_004EA590;
extern s128 D_004EA5A0;
extern s128 D_004EA5B0;
extern s128 D_004EA5C0;
extern s128 D_004EA5D0;
extern s128 D_004EA5E0;
extern s128 D_004EA5F0;
extern s128 D_004EA600;
extern s128 D_004EA610;
extern s128 D_004EA620;
extern s128 D_004EA630;
extern s128 D_004EA640;
extern s128 D_004EA650;
extern s128 D_004EA660;
extern s128 D_004EA670;
extern s128 D_004EA680;
extern s128 D_004EA690;
extern s128 D_004EA6A0;
extern s128 D_004EA6B0;
extern s128 D_004EA6C0;
extern s128 D_004EA6D0;
extern s128 D_004EA6E0;
extern s128 D_004EA6F0;
extern s128 D_004EA700;
extern s128 D_004EA710;
extern s128 D_004EA720;
extern s128 D_004EA730;
extern s128 D_004EA740;
extern s128 D_004EA750;
extern s128 D_004EA760;
extern s128 D_004EA770;
extern s128 D_004EA780;
extern s128 D_004EA790;
extern s128 D_004EA7A0;
extern s128 D_004EA7B0;
extern s128 D_004EA7C0;
extern s128 D_004EA7D0;
extern s128 D_004EA7E0;
extern s128 D_004EA7F0;
extern s128 D_004EA800;
extern s128 D_004EA810;
extern s128 D_004EA820;
extern s128 D_004EA830;
extern s128 D_004EA840;
extern s128 D_004EA850;
extern s128 D_004EA860;
extern s128 D_004EA870;
extern s128 D_004EA880;
extern s128 D_004EA890;
extern s128 D_004EA8A0;

void func_0012F6C8(s32 arg0, s32 arg1) {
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

    if (func_0019F108(D_004EA540) == 0) {
        goto block_3;
    }
    var_v0 = func_0019F128(D_004EA550);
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
    var_v0 = D_004EA560;
block_8:
    M2C_FIELD(arg0, s128 *, 0) = var_v0;
    if (func_0019F108(D_004EA570) == 0) {
        goto block_10;
    }
    var_v0_2 = func_0019F128(D_004EA580);
    goto block_12;
block_10:
    var_v0_2 = 0;
    if (arg1 == 0) {
        goto block_12;
    }
    var_v0_2 = M2C_FIELD(arg1, s128 *, 0x10);
block_12:
    M2C_FIELD(arg0, s128 *, 0x10) = var_v0_2;
    if (func_0019F108(D_004EA590) == 0) {
        goto block_15;
    }
    var_v0_3 = func_0019F128(D_004EA5A0);
    goto block_17;
block_15:
    var_v0_3 = 0;
    if (arg1 == 0) {
        goto block_17;
    }
    var_v0_3 = M2C_FIELD(arg1, s128 *, 0x20);
block_17:
    M2C_FIELD(arg0, s128 *, 0x20) = var_v0_3;
    if (func_0019F108(D_004EA5B0) == 0) {
        goto block_20;
    }
    var_f0 = low_float(func_0019F128(D_004EA5C0));
    goto block_22;
block_20:
    var_f0 = 0;
    if (arg1 == 0) {
        goto block_22;
    }
    var_f0 = M2C_FIELD(arg1, f32 *, 0x30);
block_22:
    M2C_FIELD(arg0, f32 *, 0x30) = var_f0;
    if (func_0019F108(D_004EA5D0) == 0) {
        goto block_25;
    }
    var_f0_2 = low_float(func_0019F128(D_004EA5E0));
    goto block_27;
block_25:
    var_f0_2 = 0;
    if (arg1 == 0) {
        goto block_27;
    }
    var_f0_2 = M2C_FIELD(arg1, f32 *, 0x34);
block_27:
    M2C_FIELD(arg0, f32 *, 0x34) = var_f0_2;
    if (func_0019F108(D_004EA5F0) == 0) {
        goto block_30;
    }
    var_f0_3 = low_float(func_0019F128(D_004EA600));
    goto block_32;
block_30:
    var_f0_3 = 0;
    if (arg1 == 0) {
        goto block_32;
    }
    var_f0_3 = M2C_FIELD(arg1, f32 *, 0x38);
block_32:
    M2C_FIELD(arg0, f32 *, 0x38) = var_f0_3;
    if (func_0019F108(D_004EA610) == 0) {
        goto block_35;
    }
    var_f0_4 = low_float(func_0019F128(D_004EA620));
    goto block_37;
block_35:
    var_f0_4 = 0;
    if (arg1 == 0) {
        goto block_37;
    }
    var_f0_4 = M2C_FIELD(arg1, f32 *, 0x3C);
block_37:
    M2C_FIELD(arg0, f32 *, 0x3C) = var_f0_4;
    if (func_0019F108(D_004EA630) == 0) {
        goto block_39;
    }
    var_v0_4 = low_word(func_0019F128(D_004EA640));
    goto block_41;
block_39:
    var_v0_4 = 0;
    if (arg1 == 0) {
        goto block_41;
    }
    var_v0_4 = M2C_FIELD(arg1, s32 *, 0x40);
block_41:
    M2C_FIELD(arg0, s32 *, 0x40) = var_v0_4;
    if (func_0019F108(D_004EA650) == 0) {
        goto block_44;
    }
    var_f0_5 = low_float(func_0019F128(D_004EA660));
    goto block_46;
block_44:
    var_f0_5 = 0;
    if (arg1 == 0) {
        goto block_46;
    }
    var_f0_5 = M2C_FIELD(arg1, f32 *, 0x44);
block_46:
    M2C_FIELD(arg0, f32 *, 0x44) = var_f0_5;
    if (func_0019F108(D_004EA670) == 0) {
        goto block_49;
    }
    var_v0_5 = func_0019F128(D_004EA680);
    goto block_51;
block_49:
    var_v0_5 = 0;
    if (arg1 == 0) {
        goto block_51;
    }
    var_v0_5 = M2C_FIELD(arg1, s128 *, 0x50);
block_51:
    M2C_FIELD(arg0, s128 *, 0x50) = var_v0_5;
    if (func_0019F108(D_004EA690) == 0) {
        goto block_54;
    }
    var_f0_6 = low_float(func_0019F128(D_004EA6A0));
    goto block_56;
block_54:
    var_f0_6 = 0;
    if (arg1 == 0) {
        goto block_56;
    }
    var_f0_6 = M2C_FIELD(arg1, f32 *, 0x60);
block_56:
    M2C_FIELD(arg0, f32 *, 0x60) = var_f0_6;
    if (func_0019F108(D_004EA6B0) == 0) {
        goto block_59;
    }
    var_f0_7 = low_float(func_0019F128(D_004EA6C0));
    goto block_61;
block_59:
    var_f0_7 = 0;
    if (arg1 == 0) {
        goto block_61;
    }
    var_f0_7 = M2C_FIELD(arg1, f32 *, 0x64);
block_61:
    M2C_FIELD(arg0, f32 *, 0x64) = var_f0_7;
    if (func_0019F108(D_004EA6D0) == 0) {
        goto block_64;
    }
    var_f0_8 = low_float(func_0019F128(D_004EA6E0));
    goto block_66;
block_64:
    var_f0_8 = 0;
    if (arg1 == 0) {
        goto block_66;
    }
    var_f0_8 = M2C_FIELD(arg1, f32 *, 0x68);
block_66:
    M2C_FIELD(arg0, f32 *, 0x68) = var_f0_8;
    if (func_0019F108(D_004EA6F0) == 0) {
        goto block_69;
    }
    var_v0_6 = func_0019F128(D_004EA700);
    goto block_71;
block_69:
    var_v0_6 = 0;
    if (arg1 == 0) {
        goto block_71;
    }
    var_v0_6 = M2C_FIELD(arg1, s128 *, 0x70);
block_71:
    M2C_FIELD(arg0, s128 *, 0x70) = var_v0_6;
    if (func_0019F108(D_004EA710) == 0) {
        goto block_74;
    }
    var_f0_9 = low_float(func_0019F128(D_004EA720));
    goto block_76;
block_74:
    var_f0_9 = 1.0f;
    if (arg1 == 0) {
        goto block_76;
    }
    var_f0_9 = M2C_FIELD(arg1, f32 *, 0x80);
block_76:
    M2C_FIELD(arg0, f32 *, 0x80) = var_f0_9;
    if (func_0019F108(D_004EA730) == 0) {
        goto block_78;
    }
    var_v0_7 = func_0019F128(D_004EA740);
    goto block_80;
block_78:
    var_v0_7 = 0;
    if (arg1 == 0) {
        goto block_80;
    }
    var_v0_7 = M2C_FIELD(arg1, s128 *, 0x90);
block_80:
    M2C_FIELD(arg0, s128 *, 0x90) = var_v0_7;
    if (func_0019F108(D_004EA750) == 0) {
        goto block_83;
    }
    var_v0_8 = func_0019F128(D_004EA760);
    goto block_85;
block_83:
    var_v0_8 = 0;
    if (arg1 == 0) {
        goto block_85;
    }
    var_v0_8 = M2C_FIELD(arg1, s128 *, 0xA0);
block_85:
    M2C_FIELD(arg0, s128 *, 0xA0) = var_v0_8;
    if (func_0019F108(D_004EA770) == 0) {
        goto block_88;
    }
    var_v0_9 = func_0019F128(D_004EA780);
    goto block_90;
block_88:
    var_v0_9 = 0;
    if (arg1 == 0) {
        goto block_90;
    }
    var_v0_9 = M2C_FIELD(arg1, s128 *, 0xB0);
block_90:
    M2C_FIELD(arg0, s128 *, 0xB0) = var_v0_9;
    if (func_0019F108(D_004EA790) == 0) {
        goto block_93;
    }
    var_f0_10 = low_float(func_0019F128(D_004EA7A0));
    goto block_95;
block_93:
    var_f0_10 = 0;
    if (arg1 == 0) {
        goto block_95;
    }
    var_f0_10 = M2C_FIELD(arg1, f32 *, 0xC0);
block_95:
    M2C_FIELD(arg0, f32 *, 0xC0) = var_f0_10;
    if (func_0019F108(D_004EA7B0) == 0) {
        goto block_98;
    }
    var_v0_10 = func_0019F128(D_004EA7C0);
    goto block_100;
block_98:
    var_v0_10 = 0;
    if (arg1 == 0) {
        goto block_100;
    }
    var_v0_10 = M2C_FIELD(arg1, s128 *, 0xD0);
block_100:
    M2C_FIELD(arg0, s128 *, 0xD0) = var_v0_10;
    if (func_0019F108(D_004EA7D0) == 0) {
        goto block_103;
    }
    var_f0_11 = low_float(func_0019F128(D_004EA7E0));
    goto block_105;
block_103:
    var_f0_11 = 0;
    if (arg1 == 0) {
        goto block_105;
    }
    var_f0_11 = M2C_FIELD(arg1, f32 *, 0xE0);
block_105:
    M2C_FIELD(arg0, f32 *, 0xE0) = var_f0_11;
    if (func_0019F108(D_004EA7F0) == 0) {
        goto block_108;
    }
    var_v0_11 = func_0019F128(D_004EA800);
    goto block_110;
block_108:
    var_v0_11 = 0;
    if (arg1 == 0) {
        goto block_110;
    }
    var_v0_11 = M2C_FIELD(arg1, s128 *, 0xF0);
block_110:
    M2C_FIELD(arg0, s128 *, 0xF0) = var_v0_11;
    if (func_0019F108(D_004EA810) == 0) {
        goto block_113;
    }
    var_f0_12 = low_float(func_0019F128(D_004EA820));
    goto block_115;
block_113:
    var_f0_12 = 0;
    if (arg1 == 0) {
        goto block_115;
    }
    var_f0_12 = M2C_FIELD(arg1, f32 *, 0x100);
block_115:
    M2C_FIELD(arg0, f32 *, 0x100) = var_f0_12;
    if (func_0019F108(D_004EA830) == 0) {
        goto block_118;
    }
    var_v0_12 = func_0019F128(D_004EA840);
    goto block_120;
block_118:
    var_v0_12 = 0;
    if (arg1 == 0) {
        goto block_120;
    }
    var_v0_12 = M2C_FIELD(arg1, s128 *, 0x110);
block_120:
    M2C_FIELD(arg0, s128 *, 0x110) = var_v0_12;
    if (func_0019F108(D_004EA850) == 0) {
        goto block_123;
    }
    var_f0_13 = low_float(func_0019F128(D_004EA860));
    goto block_125;
block_123:
    var_f0_13 = 0;
    if (arg1 == 0) {
        goto block_125;
    }
    var_f0_13 = M2C_FIELD(arg1, f32 *, 0x120);
block_125:
    M2C_FIELD(arg0, f32 *, 0x120) = var_f0_13;
    if (func_0019F108(D_004EA870) == 0) {
        goto block_128;
    }
    var_v0_13 = func_0019F128(D_004EA880);
    goto block_130;
block_128:
    var_v0_13 = 0;
    if (arg1 == 0) {
        goto block_130;
    }
    var_v0_13 = M2C_FIELD(arg1, s128 *, 0x130);
block_130:
    M2C_FIELD(arg0, s128 *, 0x130) = var_v0_13;
    if (func_0019F108(D_004EA890) == 0) {
        goto block_133;
    }
    var_v0_14 = func_0019F128(D_004EA8A0);
    goto block_135;
block_133:
    var_v0_14 = 0;
    if (arg1 == 0) {
        goto block_135;
    }
    var_v0_14 = M2C_FIELD(arg1, s128 *, 0x140);
block_135:
    M2C_FIELD(arg0, s128 *, 0x140) = var_v0_14;
    return;
}
