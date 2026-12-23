#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0019F108(s128);
s128 func_0019F128(s128);
extern s128 D_004E90E0;
extern s128 D_004E90F0;
extern s128 D_004E9100;
extern s128 D_004E9110;
extern s128 D_004E9120;
extern s128 D_004E9130;
extern s128 D_004E9140;
extern s128 D_004E9150;
extern s128 D_004E9160;
extern s128 D_004E9170;
extern s128 D_004E9180;
extern s128 D_004E9190;
extern s128 D_004E91A0;
extern s128 D_004E91B0;
extern s128 D_004E91C0;
extern s128 D_004E91D0;
extern s128 D_004E91E0;
extern s128 D_004E91F0;
extern s128 D_004E9200;
extern s128 D_004E9210;
extern s128 D_004E9220;
extern s128 D_004E9230;
extern s128 D_004E9240;
extern s128 D_004E9250;
extern s128 D_004E9260;
extern s128 D_004E9270;
extern s128 D_004E9280;
extern s128 D_004E9290;
extern s128 D_004E92A0;
extern s128 D_004E92B0;
extern s128 D_004E92C0;
extern s128 D_004E92D0;
extern s128 D_004E92E0;
extern s128 D_004E92F0;
extern s128 D_004E9300;
extern s128 D_004E9310;
extern s128 D_004E9320;
extern s128 D_004E9330;
extern s128 D_004E9340;
extern s128 D_004E9350;
extern s128 D_004E9360;
extern s128 D_004E9370;
extern s128 D_004E9380;
extern s128 D_004E9390;
extern s128 D_004E93A0;
extern s128 D_004E93B0;
extern s128 D_004E93C0;
extern s128 D_004E93D0;
extern s128 D_004E93E0;
extern s128 D_004E93F0;
extern s128 D_004E9400;
extern s128 D_004E9410;
extern s128 D_004E9420;
extern s128 D_004E9430;
extern s128 D_004E9440;
extern s128 D_004E9450;
extern s128 D_004E9460;
extern s128 D_004E9470;
extern s128 D_004E9480;
extern s128 D_004E9490;
extern s128 D_004E94A0;
extern s128 D_004E94B0;
extern s128 D_004E94C0;
extern s128 D_004E94D0;
extern s128 D_004E94E0;
extern s128 D_004E94F0;
extern s128 D_004E9500;
extern s128 D_004E9510;
extern s128 D_004E9520;
extern s128 D_004E9530;
extern s128 D_004E9540;
extern s128 D_004E9550;
extern s128 D_004E9560;
extern s128 D_004E9570;
extern s128 D_004E9580;
extern s128 D_004E9590;
extern s128 D_004E95A0;
extern s128 D_004E95B0;
extern s128 D_004E95C0;
extern s128 D_004E95D0;
extern s128 D_004E95E0;
extern s128 D_004E95F0;
extern s128 D_004E9600;
extern s128 D_004E9610;
extern s128 D_004E9620;

void func_0012C1A0(s32 arg0, s32 arg1) {
    f32 var_f0;
    f32 var_f0_10;
    f32 var_f0_11;
    f32 var_f0_12;
    f32 var_f0_13;
    f32 var_f0_14;
    f32 var_f0_15;
    f32 var_f0_16;
    f32 var_f0_17;
    f32 var_f0_18;
    f32 var_f0_19;
    f32 var_f0_20;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f0_4;
    f32 var_f0_5;
    f32 var_f0_6;
    f32 var_f0_7;
    f32 var_f0_8;
    f32 var_f0_9;
    s128 var_v0;
    s128 var_v0_11;
    s128 var_v0_12;
    s128 var_v0_13;
    s128 var_v0_14;
    s128 var_v0_15;
    s128 var_v0_16;
    s128 var_v0_17;
    s128 var_v0_18;
    s128 var_v0_20;
    s128 var_v0_21;
    s128 var_v0_22;
    s128 var_v0_2;
    s128 var_v0_3;
    s128 var_v0_6;
    s128 var_v0_7;
    s128 var_v0_8;
    s32 var_v0_10;
    s32 var_v0_19;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_9;

    if (func_0019F108(D_004E90E0) == 0) {
        goto block_3;
    }
    var_v0 = func_0019F128(D_004E90F0);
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
    var_v0 = D_004E9100;
block_8:
    M2C_FIELD(arg0, s128 *, 0) = var_v0;
    if (func_0019F108(D_004E9110) == 0) {
        goto block_10;
    }
    var_v0_2 = func_0019F128(D_004E9120);
    goto block_12;
block_10:
    var_v0_2 = 0;
    if (arg1 == 0) {
        goto block_12;
    }
    var_v0_2 = M2C_FIELD(arg1, s128 *, 0x10);
block_12:
    M2C_FIELD(arg0, s128 *, 0x10) = var_v0_2;
    if (func_0019F108(D_004E9130) == 0) {
        goto block_15;
    }
    var_v0_3 = func_0019F128(D_004E9140);
    goto block_17;
block_15:
    var_v0_3 = 0;
    if (arg1 == 0) {
        goto block_17;
    }
    var_v0_3 = M2C_FIELD(arg1, s128 *, 0x20);
block_17:
    M2C_FIELD(arg0, s128 *, 0x20) = var_v0_3;
    if (func_0019F108(D_004E9150) == 0) {
        goto block_19;
    }
    var_v0_4 = low_word(func_0019F128(D_004E9160));
    goto block_21;
block_19:
    var_v0_4 = 0;
    if (arg1 == 0) {
        goto block_21;
    }
    var_v0_4 = M2C_FIELD(arg1, s32 *, 0x30);
block_21:
    M2C_FIELD(arg0, s32 *, 0x30) = var_v0_4;
    if (func_0019F108(D_004E9170) == 0) {
        goto block_23;
    }
    var_v0_5 = low_word(func_0019F128(D_004E9180));
    goto block_25;
block_23:
    var_v0_5 = 0;
    if (arg1 == 0) {
        goto block_25;
    }
    var_v0_5 = M2C_FIELD(arg1, s32 *, 0x34);
block_25:
    M2C_FIELD(arg0, s32 *, 0x34) = var_v0_5;
    if (func_0019F108(D_004E9190) == 0) {
        goto block_28;
    }
    var_v0_6 = func_0019F128(D_004E91A0);
    goto block_30;
block_28:
    var_v0_6 = 0;
    if (arg1 == 0) {
        goto block_30;
    }
    var_v0_6 = M2C_FIELD(arg1, s128 *, 0x40);
block_30:
    M2C_FIELD(arg0, s128 *, 0x40) = var_v0_6;
    if (func_0019F108(D_004E91B0) == 0) {
        goto block_33;
    }
    var_f0 = low_float(func_0019F128(D_004E91C0));
    goto block_35;
block_33:
    var_f0 = 0;
    if (arg1 == 0) {
        goto block_35;
    }
    var_f0 = M2C_FIELD(arg1, f32 *, 0x50);
block_35:
    M2C_FIELD(arg0, f32 *, 0x50) = var_f0;
    if (func_0019F108(D_004E91D0) == 0) {
        goto block_38;
    }
    var_f0_2 = low_float(func_0019F128(D_004E91E0));
    goto block_40;
block_38:
    var_f0_2 = 0;
    if (arg1 == 0) {
        goto block_40;
    }
    var_f0_2 = M2C_FIELD(arg1, f32 *, 0x54);
block_40:
    M2C_FIELD(arg0, f32 *, 0x54) = var_f0_2;
    if (func_0019F108(D_004E91F0) == 0) {
        goto block_43;
    }
    var_f0_3 = low_float(func_0019F128(D_004E9200));
    goto block_45;
block_43:
    var_f0_3 = 0;
    if (arg1 == 0) {
        goto block_45;
    }
    var_f0_3 = M2C_FIELD(arg1, f32 *, 0x58);
block_45:
    M2C_FIELD(arg0, f32 *, 0x58) = var_f0_3;
    if (func_0019F108(D_004E9210) == 0) {
        goto block_48;
    }
    var_v0_7 = func_0019F128(D_004E9220);
    goto block_50;
block_48:
    var_v0_7 = 0;
    if (arg1 == 0) {
        goto block_50;
    }
    var_v0_7 = M2C_FIELD(arg1, s128 *, 0x60);
block_50:
    M2C_FIELD(arg0, s128 *, 0x60) = var_v0_7;
    if (func_0019F108(D_004E9230) == 0) {
        goto block_53;
    }
    var_v0_8 = func_0019F128(D_004E9240);
    goto block_55;
block_53:
    var_v0_8 = 0;
    if (arg1 == 0) {
        goto block_55;
    }
    var_v0_8 = M2C_FIELD(arg1, s128 *, 0x70);
block_55:
    M2C_FIELD(arg0, s128 *, 0x70) = var_v0_8;
    if (func_0019F108(D_004E9250) == 0) {
        goto block_58;
    }
    var_f0_4 = low_float(func_0019F128(D_004E9260));
    goto block_60;
block_58:
    var_f0_4 = 0;
    if (arg1 == 0) {
        goto block_60;
    }
    var_f0_4 = M2C_FIELD(arg1, f32 *, 0x80);
block_60:
    M2C_FIELD(arg0, f32 *, 0x80) = var_f0_4;
    if (func_0019F108(D_004E9270) == 0) {
        goto block_62;
    }
    var_v0_9 = low_word(func_0019F128(D_004E9280));
    goto block_64;
block_62:
    var_v0_9 = 0;
    if (arg1 == 0) {
        goto block_64;
    }
    var_v0_9 = M2C_FIELD(arg1, s32 *, 0x84);
block_64:
    M2C_FIELD(arg0, s32 *, 0x84) = var_v0_9;
    if (func_0019F108(D_004E9290) == 0) {
        goto block_67;
    }
    var_f0_5 = low_float(func_0019F128(D_004E92A0));
    goto block_69;
block_67:
    var_f0_5 = 0;
    if (arg1 == 0) {
        goto block_69;
    }
    var_f0_5 = M2C_FIELD(arg1, f32 *, 0x88);
block_69:
    M2C_FIELD(arg0, f32 *, 0x88) = var_f0_5;
    if (func_0019F108(D_004E92B0) == 0) {
        goto block_71;
    }
    var_v0_10 = low_word(func_0019F128(D_004E92C0));
    goto block_73;
block_71:
    var_v0_10 = 0;
    if (arg1 == 0) {
        goto block_73;
    }
    var_v0_10 = M2C_FIELD(arg1, s32 *, 0x8C);
block_73:
    M2C_FIELD(arg0, s32 *, 0x8C) = var_v0_10;
    if (func_0019F108(D_004E92D0) == 0) {
        goto block_76;
    }
    var_v0_11 = func_0019F128(D_004E92E0);
    goto block_78;
block_76:
    var_v0_11 = 0;
    if (arg1 == 0) {
        goto block_78;
    }
    var_v0_11 = M2C_FIELD(arg1, s128 *, 0x90);
block_78:
    M2C_FIELD(arg0, s128 *, 0x90) = var_v0_11;
    if (func_0019F108(D_004E92F0) == 0) {
        goto block_81;
    }
    var_v0_12 = func_0019F128(D_004E9300);
    goto block_83;
block_81:
    var_v0_12 = 0;
    if (arg1 == 0) {
        goto block_83;
    }
    var_v0_12 = M2C_FIELD(arg1, s128 *, 0xA0);
block_83:
    M2C_FIELD(arg0, s128 *, 0xA0) = var_v0_12;
    if (func_0019F108(D_004E9310) == 0) {
        goto block_86;
    }
    var_v0_13 = func_0019F128(D_004E9320);
    goto block_88;
block_86:
    var_v0_13 = 0;
    if (arg1 == 0) {
        goto block_88;
    }
    var_v0_13 = M2C_FIELD(arg1, s128 *, 0xB0);
block_88:
    M2C_FIELD(arg0, s128 *, 0xB0) = var_v0_13;
    if (func_0019F108(D_004E9330) == 0) {
        goto block_91;
    }
    var_f0_6 = low_float(func_0019F128(D_004E9340));
    goto block_93;
block_91:
    var_f0_6 = 0;
    if (arg1 == 0) {
        goto block_93;
    }
    var_f0_6 = M2C_FIELD(arg1, f32 *, 0xC0);
block_93:
    M2C_FIELD(arg0, f32 *, 0xC0) = var_f0_6;
    if (func_0019F108(D_004E9350) == 0) {
        goto block_96;
    }
    var_v0_14 = func_0019F128(D_004E9360);
    goto block_98;
block_96:
    var_v0_14 = 0;
    if (arg1 == 0) {
        goto block_98;
    }
    var_v0_14 = M2C_FIELD(arg1, s128 *, 0xD0);
block_98:
    M2C_FIELD(arg0, s128 *, 0xD0) = var_v0_14;
    if (func_0019F108(D_004E9370) == 0) {
        goto block_101;
    }
    var_v0_15 = func_0019F128(D_004E9380);
    goto block_103;
block_101:
    var_v0_15 = 0;
    if (arg1 == 0) {
        goto block_103;
    }
    var_v0_15 = M2C_FIELD(arg1, s128 *, 0xE0);
block_103:
    M2C_FIELD(arg0, s128 *, 0xE0) = var_v0_15;
    if (func_0019F108(D_004E9390) == 0) {
        goto block_106;
    }
    var_f0_7 = low_float(func_0019F128(D_004E93A0));
    goto block_108;
block_106:
    var_f0_7 = 0;
    if (arg1 == 0) {
        goto block_108;
    }
    var_f0_7 = M2C_FIELD(arg1, f32 *, 0xF0);
block_108:
    M2C_FIELD(arg0, f32 *, 0xF0) = var_f0_7;
    if (func_0019F108(D_004E93B0) == 0) {
        goto block_111;
    }
    var_f0_8 = low_float(func_0019F128(D_004E93C0));
    goto block_113;
block_111:
    var_f0_8 = 0;
    if (arg1 == 0) {
        goto block_113;
    }
    var_f0_8 = M2C_FIELD(arg1, f32 *, 0xF4);
block_113:
    M2C_FIELD(arg0, f32 *, 0xF4) = var_f0_8;
    if (func_0019F108(D_004E93D0) == 0) {
        goto block_116;
    }
    var_f0_9 = low_float(func_0019F128(D_004E93E0));
    goto block_118;
block_116:
    var_f0_9 = 0;
    if (arg1 == 0) {
        goto block_118;
    }
    var_f0_9 = M2C_FIELD(arg1, f32 *, 0xF8);
block_118:
    M2C_FIELD(arg0, f32 *, 0xF8) = var_f0_9;
    if (func_0019F108(D_004E93F0) == 0) {
        goto block_121;
    }
    var_f0_10 = low_float(func_0019F128(D_004E9400));
    goto block_123;
block_121:
    var_f0_10 = 0;
    if (arg1 == 0) {
        goto block_123;
    }
    var_f0_10 = M2C_FIELD(arg1, f32 *, 0xFC);
block_123:
    M2C_FIELD(arg0, f32 *, 0xFC) = var_f0_10;
    if (func_0019F108(D_004E9410) == 0) {
        goto block_126;
    }
    var_f0_11 = low_float(func_0019F128(D_004E9420));
    goto block_128;
block_126:
    var_f0_11 = 0;
    if (arg1 == 0) {
        goto block_128;
    }
    var_f0_11 = M2C_FIELD(arg1, f32 *, 0x100);
block_128:
    M2C_FIELD(arg0, f32 *, 0x100) = var_f0_11;
    if (func_0019F108(D_004E9430) == 0) {
        goto block_131;
    }
    var_v0_16 = func_0019F128(D_004E9440);
    goto block_133;
block_131:
    var_v0_16 = 0;
    if (arg1 == 0) {
        goto block_133;
    }
    var_v0_16 = M2C_FIELD(arg1, s128 *, 0x110);
block_133:
    M2C_FIELD(arg0, s128 *, 0x110) = var_v0_16;
    if (func_0019F108(D_004E9450) == 0) {
        goto block_136;
    }
    var_f0_12 = low_float(func_0019F128(D_004E9460));
    goto block_138;
block_136:
    var_f0_12 = 0;
    if (arg1 == 0) {
        goto block_138;
    }
    var_f0_12 = M2C_FIELD(arg1, f32 *, 0x120);
block_138:
    M2C_FIELD(arg0, f32 *, 0x120) = var_f0_12;
    if (func_0019F108(D_004E9470) == 0) {
        goto block_141;
    }
    var_f0_13 = low_float(func_0019F128(D_004E9480));
    goto block_143;
block_141:
    var_f0_13 = 0;
    if (arg1 == 0) {
        goto block_143;
    }
    var_f0_13 = M2C_FIELD(arg1, f32 *, 0x124);
block_143:
    M2C_FIELD(arg0, f32 *, 0x124) = var_f0_13;
    if (func_0019F108(D_004E9490) == 0) {
        goto block_146;
    }
    var_f0_14 = low_float(func_0019F128(D_004E94A0));
    goto block_148;
block_146:
    var_f0_14 = 0;
    if (arg1 == 0) {
        goto block_148;
    }
    var_f0_14 = M2C_FIELD(arg1, f32 *, 0x128);
block_148:
    M2C_FIELD(arg0, f32 *, 0x128) = var_f0_14;
    if (func_0019F108(D_004E94B0) == 0) {
        goto block_151;
    }
    var_f0_15 = low_float(func_0019F128(D_004E94C0));
    goto block_153;
block_151:
    var_f0_15 = 0;
    if (arg1 == 0) {
        goto block_153;
    }
    var_f0_15 = M2C_FIELD(arg1, f32 *, 0x12C);
block_153:
    M2C_FIELD(arg0, f32 *, 0x12C) = var_f0_15;
    if (func_0019F108(D_004E94D0) == 0) {
        goto block_156;
    }
    var_f0_16 = low_float(func_0019F128(D_004E94E0));
    goto block_158;
block_156:
    var_f0_16 = 0;
    if (arg1 == 0) {
        goto block_158;
    }
    var_f0_16 = M2C_FIELD(arg1, f32 *, 0x130);
block_158:
    M2C_FIELD(arg0, f32 *, 0x130) = var_f0_16;
    if (func_0019F108(D_004E94F0) == 0) {
        goto block_161;
    }
    var_f0_17 = low_float(func_0019F128(D_004E9500));
    goto block_163;
block_161:
    var_f0_17 = 0;
    if (arg1 == 0) {
        goto block_163;
    }
    var_f0_17 = M2C_FIELD(arg1, f32 *, 0x134);
block_163:
    M2C_FIELD(arg0, f32 *, 0x134) = var_f0_17;
    if (func_0019F108(D_004E9510) == 0) {
        goto block_166;
    }
    var_v0_17 = func_0019F128(D_004E9520);
    goto block_168;
block_166:
    var_v0_17 = 0;
    if (arg1 == 0) {
        goto block_168;
    }
    var_v0_17 = M2C_FIELD(arg1, s128 *, 0x140);
block_168:
    M2C_FIELD(arg0, s128 *, 0x140) = var_v0_17;
    if (func_0019F108(D_004E9530) == 0) {
        goto block_171;
    }
    var_v0_18 = func_0019F128(D_004E9540);
    goto block_173;
block_171:
    var_v0_18 = 0;
    if (arg1 == 0) {
        goto block_173;
    }
    var_v0_18 = M2C_FIELD(arg1, s128 *, 0x150);
block_173:
    M2C_FIELD(arg0, s128 *, 0x150) = var_v0_18;
    if (func_0019F108(D_004E9550) == 0) {
        goto block_175;
    }
    var_v0_19 = low_word(func_0019F128(D_004E9560));
    goto block_177;
block_175:
    var_v0_19 = 0;
    if (arg1 == 0) {
        goto block_177;
    }
    var_v0_19 = M2C_FIELD(arg1, s32 *, 0x160);
block_177:
    M2C_FIELD(arg0, s32 *, 0x160) = var_v0_19;
    if (func_0019F108(D_004E9570) == 0) {
        goto block_180;
    }
    var_f0_18 = low_float(func_0019F128(D_004E9580));
    goto block_182;
block_180:
    var_f0_18 = 0;
    if (arg1 == 0) {
        goto block_182;
    }
    var_f0_18 = M2C_FIELD(arg1, f32 *, 0x164);
block_182:
    M2C_FIELD(arg0, f32 *, 0x164) = var_f0_18;
    if (func_0019F108(D_004E9590) == 0) {
        goto block_185;
    }
    var_f0_19 = low_float(func_0019F128(D_004E95A0));
    goto block_187;
block_185:
    var_f0_19 = 0;
    if (arg1 == 0) {
        goto block_187;
    }
    var_f0_19 = M2C_FIELD(arg1, f32 *, 0x168);
block_187:
    M2C_FIELD(arg0, f32 *, 0x168) = var_f0_19;
    if (func_0019F108(D_004E95B0) == 0) {
        goto block_190;
    }
    var_f0_20 = low_float(func_0019F128(D_004E95C0));
    goto block_192;
block_190:
    var_f0_20 = 0;
    if (arg1 == 0) {
        goto block_192;
    }
    var_f0_20 = M2C_FIELD(arg1, f32 *, 0x16C);
block_192:
    M2C_FIELD(arg0, f32 *, 0x16C) = var_f0_20;
    if (func_0019F108(D_004E95D0) == 0) {
        goto block_195;
    }
    var_v0_20 = func_0019F128(D_004E95E0);
    goto block_197;
block_195:
    var_v0_20 = 0;
    if (arg1 == 0) {
        goto block_197;
    }
    var_v0_20 = M2C_FIELD(arg1, s128 *, 0x170);
block_197:
    M2C_FIELD(arg0, s128 *, 0x170) = var_v0_20;
    if (func_0019F108(D_004E95F0) == 0) {
        goto block_200;
    }
    var_v0_21 = func_0019F128(D_004E9600);
    goto block_202;
block_200:
    var_v0_21 = 0;
    if (arg1 == 0) {
        goto block_202;
    }
    var_v0_21 = M2C_FIELD(arg1, s128 *, 0x180);
block_202:
    M2C_FIELD(arg0, s128 *, 0x180) = var_v0_21;
    if (func_0019F108(D_004E9610) == 0) {
        goto block_205;
    }
    var_v0_22 = func_0019F128(D_004E9620);
    goto block_207;
block_205:
    var_v0_22 = 0;
    if (arg1 == 0) {
        goto block_207;
    }
    var_v0_22 = M2C_FIELD(arg1, s128 *, 0x190);
block_207:
    M2C_FIELD(arg0, s128 *, 0x190) = var_v0_22;
    return;
}
