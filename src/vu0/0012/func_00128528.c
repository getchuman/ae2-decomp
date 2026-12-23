#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0019F108(s128);
s128 func_0019F128(s128);
extern s128 D_004E7600;
extern s128 D_004E7610;
extern s128 D_004E7620;
extern s128 D_004E7630;
extern s128 D_004E7640;
extern s128 D_004E7650;
extern s128 D_004E7660;
extern s128 D_004E7670;
extern s128 D_004E7680;
extern s128 D_004E7690;
extern s128 D_004E76A0;
extern s128 D_004E76B0;
extern s128 D_004E76C0;
extern s128 D_004E76D0;
extern s128 D_004E76E0;
extern s128 D_004E76F0;
extern s128 D_004E7700;
extern s128 D_004E7710;
extern s128 D_004E7720;
extern s128 D_004E7730;
extern s128 D_004E7740;
extern s128 D_004E7750;
extern s128 D_004E7760;
extern s128 D_004E7770;
extern s128 D_004E7780;
extern s128 D_004E7790;
extern s128 D_004E77A0;
extern s128 D_004E77B0;
extern s128 D_004E77C0;
extern s128 D_004E77D0;
extern s128 D_004E77E0;
extern s128 D_004E77F0;
extern s128 D_004E7800;
extern s128 D_004E7810;
extern s128 D_004E7820;
extern s128 D_004E7830;
extern s128 D_004E7840;
extern s128 D_004E7850;
extern s128 D_004E7860;
extern s128 D_004E7870;
extern s128 D_004E7880;
extern s128 D_004E7890;
extern s128 D_004E78A0;
extern s128 D_004E78B0;
extern s128 D_004E78C0;
extern s128 D_004E78D0;
extern s128 D_004E78E0;
extern s128 D_004E78F0;
extern s128 D_004E7900;
extern s128 D_004E7910;
extern s128 D_004E7920;
extern s128 D_004E7930;
extern s128 D_004E7940;
extern s128 D_004E7950;
extern s128 D_004E7960;
extern s128 D_004E7970;
extern s128 D_004E7980;
extern s128 D_004E7990;
extern s128 D_004E79A0;
extern s128 D_004E79B0;
extern s128 D_004E79C0;
extern s128 D_004E79D0;
extern s128 D_004E79E0;
extern s128 D_004E79F0;
extern s128 D_004E7A00;
extern s128 D_004E7A10;
extern s128 D_004E7A20;
extern s128 D_004E7A30;
extern s128 D_004E7A40;
extern s128 D_004E7A50;
extern s128 D_004E7A60;
extern s128 D_004E7A70;
extern s128 D_004E7A80;
extern s128 D_004E7A90;
extern s128 D_004E7AA0;
extern s128 D_004E7AB0;
extern s128 D_004E7AC0;
extern s128 D_004E7AD0;
extern s128 D_004E7AE0;
extern s128 D_004E7AF0;
extern s128 D_004E7B00;
extern s128 D_004E7B10;
extern s128 D_004E7B20;
extern s128 D_004E7B30;
extern s128 D_004E7B40;
extern s128 D_004E7B50;
extern s128 D_004E7B60;
extern s128 D_004E7B70;
extern s128 D_004E7B80;
extern s128 D_004E7B90;
extern s128 D_004E7BA0;
extern s128 D_004E7BB0;
extern s128 D_004E7BC0;
extern s128 D_004E7BD0;
extern s128 D_004E7BE0;
extern s128 D_004E7BF0;
extern s128 D_004E7C00;
extern s128 D_004E7C10;
extern s128 D_004E7C20;
extern s128 D_004E7C30;
extern s128 D_004E7C40;
extern s128 D_004E7C50;
extern s128 D_004E7C60;
extern s128 D_004E7C70;
extern s128 D_004E7C80;
extern s128 D_004E7C90;
extern s128 D_004E7CA0;
extern s128 D_004E7CB0;
extern s128 D_004E7CC0;
extern s128 D_004E7CD0;
extern s128 D_004E7CE0;
extern s128 D_004E7CF0;
extern s128 D_004E7D00;
extern s128 D_004E7D10;
extern s128 D_004E7D20;
extern s128 D_004E7D30;
extern s128 D_004E7D40;
extern s128 D_004E7D50;
extern s128 D_004E7D60;
extern s128 D_004E7D70;
extern s128 D_004E7D80;
extern s128 D_004E7D90;
extern s128 D_004E7DA0;
extern s128 D_004E7DB0;
extern s128 D_004E7DC0;
extern s128 D_004E7DD0;
extern s128 D_004E7DE0;
extern s128 D_004E7DF0;
extern s128 D_004E7E00;
extern s128 D_004E7E10;
extern s128 D_004E7E20;
extern s128 D_004E7E30;
extern s128 D_004E7E40;
extern s128 D_004E7E50;
extern s128 D_004E7E60;
extern s128 D_004E7E70;
extern s128 D_004E7E80;
extern s128 D_004E7E90;
extern s128 D_004E7EA0;
extern s128 D_004E7EB0;
extern s128 D_004E7EC0;
extern s128 D_004E7ED0;
extern s128 D_004E7EE0;
extern s128 D_004E7EF0;
extern s128 D_004E7F00;
extern s128 D_004E7F10;
extern s128 D_004E7F20;
extern s128 D_004E7F30;
extern s128 D_004E7F40;
extern s128 D_004E7F50;
extern s128 D_004E7F60;
extern s128 D_004E7F70;
extern s128 D_004E7F80;
extern s128 D_004E7F90;
extern s128 D_004E7FA0;
extern s128 D_004E7FB0;
extern s128 D_004E7FC0;
extern s128 D_004E7FD0;
extern s128 D_004E7FE0;
extern s128 D_004E7FF0;
extern s128 D_004E8000;
extern s128 D_004E8010;
extern s128 D_004E8020;

void func_00128528(s32 arg0, s32 arg1) {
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
    s128 var_v0_15;
    s128 var_v0_16;
    s128 var_v0_17;
    s128 var_v0_18;
    s128 var_v0_19;
    s128 var_v0_20;
    s128 var_v0_21;
    s128 var_v0_22;
    s128 var_v0_23;
    s128 var_v0_24;
    s128 var_v0_25;
    s128 var_v0_26;
    s128 var_v0_27;
    s128 var_v0_28;
    s128 var_v0_29;
    s128 var_v0_2;
    s128 var_v0_30;
    s128 var_v0_31;
    s128 var_v0_32;
    s128 var_v0_33;
    s128 var_v0_34;
    s128 var_v0_35;
    s128 var_v0_36;
    s128 var_v0_37;
    s128 var_v0_38;
    s128 var_v0_39;
    s128 var_v0_40;
    s128 var_v0_41;
    s128 var_v0_42;
    s128 var_v0_43;
    s128 var_v0_44;
    s128 var_v0_45;
    s128 var_v0_46;
    s128 var_v0_47;
    s128 var_v0_48;
    s128 var_v0_49;
    s128 var_v0_50;
    s128 var_v0_51;
    s128 var_v0_52;
    s128 var_v0_55;
    s128 var_v0_58;
    s128 var_v0_5;
    s128 var_v0_61;
    s128 var_v0_64;
    s128 var_v0_67;
    s128 var_v0_6;
    s128 var_v0_7;
    s128 var_v0_8;
    s128 var_v0_9;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_53;
    s32 var_v0_54;
    s32 var_v0_56;
    s32 var_v0_57;
    s32 var_v0_59;
    s32 var_v0_60;
    s32 var_v0_62;
    s32 var_v0_63;
    s32 var_v0_65;
    s32 var_v0_66;
    s32 var_v0_68;
    s32 var_v0_69;

    if (func_0019F108(D_004E7600) == 0) {
        goto block_3;
    }
    var_v0 = func_0019F128(D_004E7610);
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
    var_v0 = D_004E7620;
block_8:
    M2C_FIELD(arg0, s128 *, 0) = var_v0;
    if (func_0019F108(D_004E7630) == 0) {
        goto block_10;
    }
    var_v0_2 = func_0019F128(D_004E7640);
    goto block_12;
block_10:
    var_v0_2 = 0;
    if (arg1 == 0) {
        goto block_12;
    }
    var_v0_2 = M2C_FIELD(arg1, s128 *, 0x10);
block_12:
    M2C_FIELD(arg0, s128 *, 0x10) = var_v0_2;
    if (func_0019F108(D_004E7650) == 0) {
        goto block_15;
    }
    var_f0 = low_float(func_0019F128(D_004E7660));
    goto block_17;
block_15:
    var_f0 = 0;
    if (arg1 == 0) {
        goto block_17;
    }
    var_f0 = M2C_FIELD(arg1, f32 *, 0x20);
block_17:
    M2C_FIELD(arg0, f32 *, 0x20) = var_f0;
    if (func_0019F108(D_004E7670) == 0) {
        goto block_19;
    }
    var_v0_3 = low_word(func_0019F128(D_004E7680));
    goto block_21;
block_19:
    var_v0_3 = 0;
    if (arg1 == 0) {
        goto block_21;
    }
    var_v0_3 = M2C_FIELD(arg1, s32 *, 0x24);
block_21:
    M2C_FIELD(arg0, s32 *, 0x24) = var_v0_3;
    if (func_0019F108(D_004E7690) == 0) {
        goto block_23;
    }
    var_v0_4 = low_word(func_0019F128(D_004E76A0));
    goto block_25;
block_23:
    var_v0_4 = 0;
    if (arg1 == 0) {
        goto block_25;
    }
    var_v0_4 = M2C_FIELD(arg1, s32 *, 0x28);
block_25:
    M2C_FIELD(arg0, s32 *, 0x28) = var_v0_4;
    if (func_0019F108(D_004E76B0) == 0) {
        goto block_28;
    }
    var_f0_2 = low_float(func_0019F128(D_004E76C0));
    goto block_30;
block_28:
    var_f0_2 = 0;
    if (arg1 == 0) {
        goto block_30;
    }
    var_f0_2 = M2C_FIELD(arg1, f32 *, 0x2C);
block_30:
    M2C_FIELD(arg0, f32 *, 0x2C) = var_f0_2;
    if (func_0019F108(D_004E76D0) == 0) {
        goto block_33;
    }
    var_v0_5 = func_0019F128(D_004E76E0);
    goto block_35;
block_33:
    var_v0_5 = 0;
    if (arg1 == 0) {
        goto block_35;
    }
    var_v0_5 = M2C_FIELD(arg1, s128 *, 0x30);
block_35:
    M2C_FIELD(arg0, s128 *, 0x30) = var_v0_5;
    if (func_0019F108(D_004E76F0) == 0) {
        goto block_38;
    }
    var_v0_6 = func_0019F128(D_004E7700);
    goto block_40;
block_38:
    var_v0_6 = 0;
    if (arg1 == 0) {
        goto block_40;
    }
    var_v0_6 = M2C_FIELD(arg1, s128 *, 0x40);
block_40:
    M2C_FIELD(arg0, s128 *, 0x40) = var_v0_6;
    if (func_0019F108(D_004E7710) == 0) {
        goto block_43;
    }
    var_v0_7 = func_0019F128(D_004E7720);
    goto block_45;
block_43:
    var_v0_7 = 0;
    if (arg1 == 0) {
        goto block_45;
    }
    var_v0_7 = M2C_FIELD(arg1, s128 *, 0x50);
block_45:
    M2C_FIELD(arg0, s128 *, 0x50) = var_v0_7;
    if (func_0019F108(D_004E7730) == 0) {
        goto block_48;
    }
    var_v0_8 = func_0019F128(D_004E7740);
    goto block_50;
block_48:
    var_v0_8 = 0;
    if (arg1 == 0) {
        goto block_50;
    }
    var_v0_8 = M2C_FIELD(arg1, s128 *, 0x60);
block_50:
    M2C_FIELD(arg0, s128 *, 0x60) = var_v0_8;
    if (func_0019F108(D_004E7750) == 0) {
        goto block_53;
    }
    var_v0_9 = func_0019F128(D_004E7760);
    goto block_55;
block_53:
    var_v0_9 = 0;
    if (arg1 == 0) {
        goto block_55;
    }
    var_v0_9 = M2C_FIELD(arg1, s128 *, 0x70);
block_55:
    M2C_FIELD(arg0, s128 *, 0x70) = var_v0_9;
    if (func_0019F108(D_004E7770) == 0) {
        goto block_58;
    }
    var_v0_10 = func_0019F128(D_004E7780);
    goto block_60;
block_58:
    var_v0_10 = 0;
    if (arg1 == 0) {
        goto block_60;
    }
    var_v0_10 = M2C_FIELD(arg1, s128 *, 0x80);
block_60:
    M2C_FIELD(arg0, s128 *, 0x80) = var_v0_10;
    if (func_0019F108(D_004E7790) == 0) {
        goto block_63;
    }
    var_v0_11 = func_0019F128(D_004E77A0);
    goto block_65;
block_63:
    var_v0_11 = 0;
    if (arg1 == 0) {
        goto block_65;
    }
    var_v0_11 = M2C_FIELD(arg1, s128 *, 0x90);
block_65:
    M2C_FIELD(arg0, s128 *, 0x90) = var_v0_11;
    if (func_0019F108(D_004E77B0) == 0) {
        goto block_68;
    }
    var_v0_12 = func_0019F128(D_004E77C0);
    goto block_70;
block_68:
    var_v0_12 = 0;
    if (arg1 == 0) {
        goto block_70;
    }
    var_v0_12 = M2C_FIELD(arg1, s128 *, 0xA0);
block_70:
    M2C_FIELD(arg0, s128 *, 0xA0) = var_v0_12;
    if (func_0019F108(D_004E77D0) == 0) {
        goto block_73;
    }
    var_v0_13 = func_0019F128(D_004E77E0);
    goto block_75;
block_73:
    var_v0_13 = 0;
    if (arg1 == 0) {
        goto block_75;
    }
    var_v0_13 = M2C_FIELD(arg1, s128 *, 0xB0);
block_75:
    M2C_FIELD(arg0, s128 *, 0xB0) = var_v0_13;
    if (func_0019F108(D_004E77F0) == 0) {
        goto block_78;
    }
    var_v0_14 = func_0019F128(D_004E7800);
    goto block_80;
block_78:
    var_v0_14 = 0;
    if (arg1 == 0) {
        goto block_80;
    }
    var_v0_14 = M2C_FIELD(arg1, s128 *, 0xC0);
block_80:
    M2C_FIELD(arg0, s128 *, 0xC0) = var_v0_14;
    if (func_0019F108(D_004E7810) == 0) {
        goto block_83;
    }
    var_v0_15 = func_0019F128(D_004E7820);
    goto block_85;
block_83:
    var_v0_15 = 0;
    if (arg1 == 0) {
        goto block_85;
    }
    var_v0_15 = M2C_FIELD(arg1, s128 *, 0xD0);
block_85:
    M2C_FIELD(arg0, s128 *, 0xD0) = var_v0_15;
    if (func_0019F108(D_004E7830) == 0) {
        goto block_88;
    }
    var_f0_3 = low_float(func_0019F128(D_004E7840));
    goto block_90;
block_88:
    var_f0_3 = 0;
    if (arg1 == 0) {
        goto block_90;
    }
    var_f0_3 = M2C_FIELD(arg1, f32 *, 0xE0);
block_90:
    M2C_FIELD(arg0, f32 *, 0xE0) = var_f0_3;
    if (func_0019F108(D_004E7850) == 0) {
        goto block_93;
    }
    var_v0_16 = func_0019F128(D_004E7860);
    goto block_95;
block_93:
    var_v0_16 = 0;
    if (arg1 == 0) {
        goto block_95;
    }
    var_v0_16 = M2C_FIELD(arg1, s128 *, 0xF0);
block_95:
    M2C_FIELD(arg0, s128 *, 0xF0) = var_v0_16;
    if (func_0019F108(D_004E7870) == 0) {
        goto block_98;
    }
    var_f0_4 = low_float(func_0019F128(D_004E7880));
    goto block_100;
block_98:
    var_f0_4 = 0;
    if (arg1 == 0) {
        goto block_100;
    }
    var_f0_4 = M2C_FIELD(arg1, f32 *, 0x100);
block_100:
    M2C_FIELD(arg0, f32 *, 0x100) = var_f0_4;
    if (func_0019F108(D_004E7890) == 0) {
        goto block_103;
    }
    var_v0_17 = func_0019F128(D_004E78A0);
    goto block_105;
block_103:
    var_v0_17 = 0;
    if (arg1 == 0) {
        goto block_105;
    }
    var_v0_17 = M2C_FIELD(arg1, s128 *, 0x110);
block_105:
    M2C_FIELD(arg0, s128 *, 0x110) = var_v0_17;
    if (func_0019F108(D_004E78B0) == 0) {
        goto block_108;
    }
    var_f0_5 = low_float(func_0019F128(D_004E78C0));
    goto block_110;
block_108:
    var_f0_5 = 0;
    if (arg1 == 0) {
        goto block_110;
    }
    var_f0_5 = M2C_FIELD(arg1, f32 *, 0x120);
block_110:
    M2C_FIELD(arg0, f32 *, 0x120) = var_f0_5;
    if (func_0019F108(D_004E78D0) == 0) {
        goto block_113;
    }
    var_v0_18 = func_0019F128(D_004E78E0);
    goto block_115;
block_113:
    var_v0_18 = 0;
    if (arg1 == 0) {
        goto block_115;
    }
    var_v0_18 = M2C_FIELD(arg1, s128 *, 0x130);
block_115:
    M2C_FIELD(arg0, s128 *, 0x130) = var_v0_18;
    if (func_0019F108(D_004E78F0) == 0) {
        goto block_118;
    }
    var_f0_6 = low_float(func_0019F128(D_004E7900));
    goto block_120;
block_118:
    var_f0_6 = 0;
    if (arg1 == 0) {
        goto block_120;
    }
    var_f0_6 = M2C_FIELD(arg1, f32 *, 0x140);
block_120:
    M2C_FIELD(arg0, f32 *, 0x140) = var_f0_6;
    if (func_0019F108(D_004E7910) == 0) {
        goto block_123;
    }
    var_v0_19 = func_0019F128(D_004E7920);
    goto block_125;
block_123:
    var_v0_19 = 0;
    if (arg1 == 0) {
        goto block_125;
    }
    var_v0_19 = M2C_FIELD(arg1, s128 *, 0x150);
block_125:
    M2C_FIELD(arg0, s128 *, 0x150) = var_v0_19;
    if (func_0019F108(D_004E7930) == 0) {
        goto block_128;
    }
    var_v0_20 = func_0019F128(D_004E7940);
    goto block_130;
block_128:
    var_v0_20 = 0;
    if (arg1 == 0) {
        goto block_130;
    }
    var_v0_20 = M2C_FIELD(arg1, s128 *, 0x160);
block_130:
    M2C_FIELD(arg0, s128 *, 0x160) = var_v0_20;
    if (func_0019F108(D_004E7950) == 0) {
        goto block_133;
    }
    var_v0_21 = func_0019F128(D_004E7960);
    goto block_135;
block_133:
    var_v0_21 = 0;
    if (arg1 == 0) {
        goto block_135;
    }
    var_v0_21 = M2C_FIELD(arg1, s128 *, 0x170);
block_135:
    M2C_FIELD(arg0, s128 *, 0x170) = var_v0_21;
    if (func_0019F108(D_004E7970) == 0) {
        goto block_138;
    }
    var_v0_22 = func_0019F128(D_004E7980);
    goto block_140;
block_138:
    var_v0_22 = 0;
    if (arg1 == 0) {
        goto block_140;
    }
    var_v0_22 = M2C_FIELD(arg1, s128 *, 0x180);
block_140:
    M2C_FIELD(arg0, s128 *, 0x180) = var_v0_22;
    if (func_0019F108(D_004E7990) == 0) {
        goto block_143;
    }
    var_v0_23 = func_0019F128(D_004E79A0);
    goto block_145;
block_143:
    var_v0_23 = 0;
    if (arg1 == 0) {
        goto block_145;
    }
    var_v0_23 = M2C_FIELD(arg1, s128 *, 0x190);
block_145:
    M2C_FIELD(arg0, s128 *, 0x190) = var_v0_23;
    if (func_0019F108(D_004E79B0) == 0) {
        goto block_148;
    }
    var_v0_24 = func_0019F128(D_004E79C0);
    goto block_150;
block_148:
    var_v0_24 = 0;
    if (arg1 == 0) {
        goto block_150;
    }
    var_v0_24 = M2C_FIELD(arg1, s128 *, 0x1A0);
block_150:
    M2C_FIELD(arg0, s128 *, 0x1A0) = var_v0_24;
    if (func_0019F108(D_004E79D0) == 0) {
        goto block_153;
    }
    var_v0_25 = func_0019F128(D_004E79E0);
    goto block_155;
block_153:
    var_v0_25 = 0;
    if (arg1 == 0) {
        goto block_155;
    }
    var_v0_25 = M2C_FIELD(arg1, s128 *, 0x1B0);
block_155:
    M2C_FIELD(arg0, s128 *, 0x1B0) = var_v0_25;
    if (func_0019F108(D_004E79F0) == 0) {
        goto block_158;
    }
    var_v0_26 = func_0019F128(D_004E7A00);
    goto block_160;
block_158:
    var_v0_26 = 0;
    if (arg1 == 0) {
        goto block_160;
    }
    var_v0_26 = M2C_FIELD(arg1, s128 *, 0x1C0);
block_160:
    M2C_FIELD(arg0, s128 *, 0x1C0) = var_v0_26;
    if (func_0019F108(D_004E7A10) == 0) {
        goto block_163;
    }
    var_v0_27 = func_0019F128(D_004E7A20);
    goto block_165;
block_163:
    var_v0_27 = 0;
    if (arg1 == 0) {
        goto block_165;
    }
    var_v0_27 = M2C_FIELD(arg1, s128 *, 0x1D0);
block_165:
    M2C_FIELD(arg0, s128 *, 0x1D0) = var_v0_27;
    if (func_0019F108(D_004E7A30) == 0) {
        goto block_168;
    }
    var_v0_28 = func_0019F128(D_004E7A40);
    goto block_170;
block_168:
    var_v0_28 = 0;
    if (arg1 == 0) {
        goto block_170;
    }
    var_v0_28 = M2C_FIELD(arg1, s128 *, 0x1E0);
block_170:
    M2C_FIELD(arg0, s128 *, 0x1E0) = var_v0_28;
    if (func_0019F108(D_004E7A50) == 0) {
        goto block_173;
    }
    var_v0_29 = func_0019F128(D_004E7A60);
    goto block_175;
block_173:
    var_v0_29 = 0;
    if (arg1 == 0) {
        goto block_175;
    }
    var_v0_29 = M2C_FIELD(arg1, s128 *, 0x1F0);
block_175:
    M2C_FIELD(arg0, s128 *, 0x1F0) = var_v0_29;
    if (func_0019F108(D_004E7A70) == 0) {
        goto block_178;
    }
    var_v0_30 = func_0019F128(D_004E7A80);
    goto block_180;
block_178:
    var_v0_30 = 0;
    if (arg1 == 0) {
        goto block_180;
    }
    var_v0_30 = M2C_FIELD(arg1, s128 *, 0x200);
block_180:
    M2C_FIELD(arg0, s128 *, 0x200) = var_v0_30;
    if (func_0019F108(D_004E7A90) == 0) {
        goto block_183;
    }
    var_v0_31 = func_0019F128(D_004E7AA0);
    goto block_185;
block_183:
    var_v0_31 = 0;
    if (arg1 == 0) {
        goto block_185;
    }
    var_v0_31 = M2C_FIELD(arg1, s128 *, 0x210);
block_185:
    M2C_FIELD(arg0, s128 *, 0x210) = var_v0_31;
    if (func_0019F108(D_004E7AB0) == 0) {
        goto block_188;
    }
    var_v0_32 = func_0019F128(D_004E7AC0);
    goto block_190;
block_188:
    var_v0_32 = 0;
    if (arg1 == 0) {
        goto block_190;
    }
    var_v0_32 = M2C_FIELD(arg1, s128 *, 0x220);
block_190:
    M2C_FIELD(arg0, s128 *, 0x220) = var_v0_32;
    if (func_0019F108(D_004E7AD0) == 0) {
        goto block_193;
    }
    var_v0_33 = func_0019F128(D_004E7AE0);
    goto block_195;
block_193:
    var_v0_33 = 0;
    if (arg1 == 0) {
        goto block_195;
    }
    var_v0_33 = M2C_FIELD(arg1, s128 *, 0x230);
block_195:
    M2C_FIELD(arg0, s128 *, 0x230) = var_v0_33;
    if (func_0019F108(D_004E7AF0) == 0) {
        goto block_198;
    }
    var_v0_34 = func_0019F128(D_004E7B00);
    goto block_200;
block_198:
    var_v0_34 = 0;
    if (arg1 == 0) {
        goto block_200;
    }
    var_v0_34 = M2C_FIELD(arg1, s128 *, 0x240);
block_200:
    M2C_FIELD(arg0, s128 *, 0x240) = var_v0_34;
    if (func_0019F108(D_004E7B10) == 0) {
        goto block_203;
    }
    var_v0_35 = func_0019F128(D_004E7B20);
    goto block_205;
block_203:
    var_v0_35 = 0;
    if (arg1 == 0) {
        goto block_205;
    }
    var_v0_35 = M2C_FIELD(arg1, s128 *, 0x250);
block_205:
    M2C_FIELD(arg0, s128 *, 0x250) = var_v0_35;
    if (func_0019F108(D_004E7B30) == 0) {
        goto block_208;
    }
    var_v0_36 = func_0019F128(D_004E7B40);
    goto block_210;
block_208:
    var_v0_36 = 0;
    if (arg1 == 0) {
        goto block_210;
    }
    var_v0_36 = M2C_FIELD(arg1, s128 *, 0x260);
block_210:
    M2C_FIELD(arg0, s128 *, 0x260) = var_v0_36;
    if (func_0019F108(D_004E7B50) == 0) {
        goto block_213;
    }
    var_v0_37 = func_0019F128(D_004E7B60);
    goto block_215;
block_213:
    var_v0_37 = 0;
    if (arg1 == 0) {
        goto block_215;
    }
    var_v0_37 = M2C_FIELD(arg1, s128 *, 0x270);
block_215:
    M2C_FIELD(arg0, s128 *, 0x270) = var_v0_37;
    if (func_0019F108(D_004E7B70) == 0) {
        goto block_218;
    }
    var_v0_38 = func_0019F128(D_004E7B80);
    goto block_220;
block_218:
    var_v0_38 = 0;
    if (arg1 == 0) {
        goto block_220;
    }
    var_v0_38 = M2C_FIELD(arg1, s128 *, 0x280);
block_220:
    M2C_FIELD(arg0, s128 *, 0x280) = var_v0_38;
    if (func_0019F108(D_004E7B90) == 0) {
        goto block_223;
    }
    var_v0_39 = func_0019F128(D_004E7BA0);
    goto block_225;
block_223:
    var_v0_39 = 0;
    if (arg1 == 0) {
        goto block_225;
    }
    var_v0_39 = M2C_FIELD(arg1, s128 *, 0x290);
block_225:
    M2C_FIELD(arg0, s128 *, 0x290) = var_v0_39;
    if (func_0019F108(D_004E7BB0) == 0) {
        goto block_228;
    }
    var_v0_40 = func_0019F128(D_004E7BC0);
    goto block_230;
block_228:
    var_v0_40 = 0;
    if (arg1 == 0) {
        goto block_230;
    }
    var_v0_40 = M2C_FIELD(arg1, s128 *, 0x2A0);
block_230:
    M2C_FIELD(arg0, s128 *, 0x2A0) = var_v0_40;
    if (func_0019F108(D_004E7BD0) == 0) {
        goto block_233;
    }
    var_v0_41 = func_0019F128(D_004E7BE0);
    goto block_235;
block_233:
    var_v0_41 = 0;
    if (arg1 == 0) {
        goto block_235;
    }
    var_v0_41 = M2C_FIELD(arg1, s128 *, 0x2B0);
block_235:
    M2C_FIELD(arg0, s128 *, 0x2B0) = var_v0_41;
    if (func_0019F108(D_004E7BF0) == 0) {
        goto block_238;
    }
    var_v0_42 = func_0019F128(D_004E7C00);
    goto block_240;
block_238:
    var_v0_42 = 0;
    if (arg1 == 0) {
        goto block_240;
    }
    var_v0_42 = M2C_FIELD(arg1, s128 *, 0x2C0);
block_240:
    M2C_FIELD(arg0, s128 *, 0x2C0) = var_v0_42;
    if (func_0019F108(D_004E7C10) == 0) {
        goto block_243;
    }
    var_v0_43 = func_0019F128(D_004E7C20);
    goto block_245;
block_243:
    var_v0_43 = 0;
    if (arg1 == 0) {
        goto block_245;
    }
    var_v0_43 = M2C_FIELD(arg1, s128 *, 0x2D0);
block_245:
    M2C_FIELD(arg0, s128 *, 0x2D0) = var_v0_43;
    if (func_0019F108(D_004E7C30) == 0) {
        goto block_248;
    }
    var_v0_44 = func_0019F128(D_004E7C40);
    goto block_250;
block_248:
    var_v0_44 = 0;
    if (arg1 == 0) {
        goto block_250;
    }
    var_v0_44 = M2C_FIELD(arg1, s128 *, 0x2E0);
block_250:
    M2C_FIELD(arg0, s128 *, 0x2E0) = var_v0_44;
    if (func_0019F108(D_004E7C50) == 0) {
        goto block_253;
    }
    var_v0_45 = func_0019F128(D_004E7C60);
    goto block_255;
block_253:
    var_v0_45 = 0;
    if (arg1 == 0) {
        goto block_255;
    }
    var_v0_45 = M2C_FIELD(arg1, s128 *, 0x2F0);
block_255:
    M2C_FIELD(arg0, s128 *, 0x2F0) = var_v0_45;
    if (func_0019F108(D_004E7C70) == 0) {
        goto block_258;
    }
    var_v0_46 = func_0019F128(D_004E7C80);
    goto block_260;
block_258:
    var_v0_46 = 0;
    if (arg1 == 0) {
        goto block_260;
    }
    var_v0_46 = M2C_FIELD(arg1, s128 *, 0x300);
block_260:
    M2C_FIELD(arg0, s128 *, 0x300) = var_v0_46;
    if (func_0019F108(D_004E7C90) == 0) {
        goto block_263;
    }
    var_v0_47 = func_0019F128(D_004E7CA0);
    goto block_265;
block_263:
    var_v0_47 = 0;
    if (arg1 == 0) {
        goto block_265;
    }
    var_v0_47 = M2C_FIELD(arg1, s128 *, 0x310);
block_265:
    M2C_FIELD(arg0, s128 *, 0x310) = var_v0_47;
    if (func_0019F108(D_004E7CB0) == 0) {
        goto block_268;
    }
    var_v0_48 = func_0019F128(D_004E7CC0);
    goto block_270;
block_268:
    var_v0_48 = 0;
    if (arg1 == 0) {
        goto block_270;
    }
    var_v0_48 = M2C_FIELD(arg1, s128 *, 0x320);
block_270:
    M2C_FIELD(arg0, s128 *, 0x320) = var_v0_48;
    if (func_0019F108(D_004E7CD0) == 0) {
        goto block_273;
    }
    var_v0_49 = func_0019F128(D_004E7CE0);
    goto block_275;
block_273:
    var_v0_49 = 0;
    if (arg1 == 0) {
        goto block_275;
    }
    var_v0_49 = M2C_FIELD(arg1, s128 *, 0x330);
block_275:
    M2C_FIELD(arg0, s128 *, 0x330) = var_v0_49;
    if (func_0019F108(D_004E7CF0) == 0) {
        goto block_278;
    }
    var_v0_50 = func_0019F128(D_004E7D00);
    goto block_280;
block_278:
    var_v0_50 = 0;
    if (arg1 == 0) {
        goto block_280;
    }
    var_v0_50 = M2C_FIELD(arg1, s128 *, 0x340);
block_280:
    M2C_FIELD(arg0, s128 *, 0x340) = var_v0_50;
    if (func_0019F108(D_004E7D10) == 0) {
        goto block_283;
    }
    var_v0_51 = func_0019F128(D_004E7D20);
    goto block_285;
block_283:
    var_v0_51 = 0;
    if (arg1 == 0) {
        goto block_285;
    }
    var_v0_51 = M2C_FIELD(arg1, s128 *, 0x350);
block_285:
    M2C_FIELD(arg0, s128 *, 0x350) = var_v0_51;
    if (func_0019F108(D_004E7D30) == 0) {
        goto block_288;
    }
    var_v0_52 = func_0019F128(D_004E7D40);
    goto block_290;
block_288:
    var_v0_52 = 0;
    if (arg1 == 0) {
        goto block_290;
    }
    var_v0_52 = M2C_FIELD(arg1, s128 *, 0x360);
block_290:
    M2C_FIELD(arg0, s128 *, 0x360) = var_v0_52;
    if (func_0019F108(D_004E7D50) == 0) {
        goto block_293;
    }
    var_f0_7 = low_float(func_0019F128(D_004E7D60));
    goto block_295;
block_293:
    var_f0_7 = 0;
    if (arg1 == 0) {
        goto block_295;
    }
    var_f0_7 = M2C_FIELD(arg1, f32 *, 0x370);
block_295:
    M2C_FIELD(arg0, f32 *, 0x370) = var_f0_7;
    if (func_0019F108(D_004E7D70) == 0) {
        goto block_297;
    }
    var_v0_53 = low_word(func_0019F128(D_004E7D80));
    goto block_299;
block_297:
    var_v0_53 = 0;
    if (arg1 == 0) {
        goto block_299;
    }
    var_v0_53 = M2C_FIELD(arg1, s32 *, 0x374);
block_299:
    M2C_FIELD(arg0, s32 *, 0x374) = var_v0_53;
    if (func_0019F108(D_004E7D90) == 0) {
        goto block_301;
    }
    var_v0_54 = low_word(func_0019F128(D_004E7DA0));
    goto block_303;
block_301:
    var_v0_54 = 0;
    if (arg1 == 0) {
        goto block_303;
    }
    var_v0_54 = M2C_FIELD(arg1, s32 *, 0x378);
block_303:
    M2C_FIELD(arg0, s32 *, 0x378) = var_v0_54;
    if (func_0019F108(D_004E7DB0) == 0) {
        goto block_306;
    }
    var_v0_55 = func_0019F128(D_004E7DC0);
    goto block_308;
block_306:
    var_v0_55 = 0;
    if (arg1 == 0) {
        goto block_308;
    }
    var_v0_55 = M2C_FIELD(arg1, s128 *, 0x380);
block_308:
    M2C_FIELD(arg0, s128 *, 0x380) = var_v0_55;
    if (func_0019F108(D_004E7DD0) == 0) {
        goto block_311;
    }
    var_f0_8 = low_float(func_0019F128(D_004E7DE0));
    goto block_313;
block_311:
    var_f0_8 = 0;
    if (arg1 == 0) {
        goto block_313;
    }
    var_f0_8 = M2C_FIELD(arg1, f32 *, 0x390);
block_313:
    M2C_FIELD(arg0, f32 *, 0x390) = var_f0_8;
    if (func_0019F108(D_004E7DF0) == 0) {
        goto block_315;
    }
    var_v0_56 = low_word(func_0019F128(D_004E7E00));
    goto block_317;
block_315:
    var_v0_56 = 0;
    if (arg1 == 0) {
        goto block_317;
    }
    var_v0_56 = M2C_FIELD(arg1, s32 *, 0x394);
block_317:
    M2C_FIELD(arg0, s32 *, 0x394) = var_v0_56;
    if (func_0019F108(D_004E7E10) == 0) {
        goto block_319;
    }
    var_v0_57 = low_word(func_0019F128(D_004E7E20));
    goto block_321;
block_319:
    var_v0_57 = 0;
    if (arg1 == 0) {
        goto block_321;
    }
    var_v0_57 = M2C_FIELD(arg1, s32 *, 0x398);
block_321:
    M2C_FIELD(arg0, s32 *, 0x398) = var_v0_57;
    if (func_0019F108(D_004E7E30) == 0) {
        goto block_324;
    }
    var_v0_58 = func_0019F128(D_004E7E40);
    goto block_326;
block_324:
    var_v0_58 = 0;
    if (arg1 == 0) {
        goto block_326;
    }
    var_v0_58 = M2C_FIELD(arg1, s128 *, 0x3A0);
block_326:
    M2C_FIELD(arg0, s128 *, 0x3A0) = var_v0_58;
    if (func_0019F108(D_004E7E50) == 0) {
        goto block_329;
    }
    var_f0_9 = low_float(func_0019F128(D_004E7E60));
    goto block_331;
block_329:
    var_f0_9 = 0;
    if (arg1 == 0) {
        goto block_331;
    }
    var_f0_9 = M2C_FIELD(arg1, f32 *, 0x3B0);
block_331:
    M2C_FIELD(arg0, f32 *, 0x3B0) = var_f0_9;
    if (func_0019F108(D_004E7E70) == 0) {
        goto block_333;
    }
    var_v0_59 = low_word(func_0019F128(D_004E7E80));
    goto block_335;
block_333:
    var_v0_59 = 0;
    if (arg1 == 0) {
        goto block_335;
    }
    var_v0_59 = M2C_FIELD(arg1, s32 *, 0x3B4);
block_335:
    M2C_FIELD(arg0, s32 *, 0x3B4) = var_v0_59;
    if (func_0019F108(D_004E7E90) == 0) {
        goto block_337;
    }
    var_v0_60 = low_word(func_0019F128(D_004E7EA0));
    goto block_339;
block_337:
    var_v0_60 = 0;
    if (arg1 == 0) {
        goto block_339;
    }
    var_v0_60 = M2C_FIELD(arg1, s32 *, 0x3B8);
block_339:
    M2C_FIELD(arg0, s32 *, 0x3B8) = var_v0_60;
    if (func_0019F108(D_004E7EB0) == 0) {
        goto block_342;
    }
    var_v0_61 = func_0019F128(D_004E7EC0);
    goto block_344;
block_342:
    var_v0_61 = 0;
    if (arg1 == 0) {
        goto block_344;
    }
    var_v0_61 = M2C_FIELD(arg1, s128 *, 0x3C0);
block_344:
    M2C_FIELD(arg0, s128 *, 0x3C0) = var_v0_61;
    if (func_0019F108(D_004E7ED0) == 0) {
        goto block_347;
    }
    var_f0_10 = low_float(func_0019F128(D_004E7EE0));
    goto block_349;
block_347:
    var_f0_10 = 0;
    if (arg1 == 0) {
        goto block_349;
    }
    var_f0_10 = M2C_FIELD(arg1, f32 *, 0x3D0);
block_349:
    M2C_FIELD(arg0, f32 *, 0x3D0) = var_f0_10;
    if (func_0019F108(D_004E7EF0) == 0) {
        goto block_351;
    }
    var_v0_62 = low_word(func_0019F128(D_004E7F00));
    goto block_353;
block_351:
    var_v0_62 = 0;
    if (arg1 == 0) {
        goto block_353;
    }
    var_v0_62 = M2C_FIELD(arg1, s32 *, 0x3D4);
block_353:
    M2C_FIELD(arg0, s32 *, 0x3D4) = var_v0_62;
    if (func_0019F108(D_004E7F10) == 0) {
        goto block_355;
    }
    var_v0_63 = low_word(func_0019F128(D_004E7F20));
    goto block_357;
block_355:
    var_v0_63 = 0;
    if (arg1 == 0) {
        goto block_357;
    }
    var_v0_63 = M2C_FIELD(arg1, s32 *, 0x3D8);
block_357:
    M2C_FIELD(arg0, s32 *, 0x3D8) = var_v0_63;
    if (func_0019F108(D_004E7F30) == 0) {
        goto block_360;
    }
    var_v0_64 = func_0019F128(D_004E7F40);
    goto block_362;
block_360:
    var_v0_64 = 0;
    if (arg1 == 0) {
        goto block_362;
    }
    var_v0_64 = M2C_FIELD(arg1, s128 *, 0x3E0);
block_362:
    M2C_FIELD(arg0, s128 *, 0x3E0) = var_v0_64;
    if (func_0019F108(D_004E7F50) == 0) {
        goto block_365;
    }
    var_f0_11 = low_float(func_0019F128(D_004E7F60));
    goto block_367;
block_365:
    var_f0_11 = 0;
    if (arg1 == 0) {
        goto block_367;
    }
    var_f0_11 = M2C_FIELD(arg1, f32 *, 0x3F0);
block_367:
    M2C_FIELD(arg0, f32 *, 0x3F0) = var_f0_11;
    if (func_0019F108(D_004E7F70) == 0) {
        goto block_369;
    }
    var_v0_65 = low_word(func_0019F128(D_004E7F80));
    goto block_371;
block_369:
    var_v0_65 = 0;
    if (arg1 == 0) {
        goto block_371;
    }
    var_v0_65 = M2C_FIELD(arg1, s32 *, 0x3F4);
block_371:
    M2C_FIELD(arg0, s32 *, 0x3F4) = var_v0_65;
    if (func_0019F108(D_004E7F90) == 0) {
        goto block_373;
    }
    var_v0_66 = low_word(func_0019F128(D_004E7FA0));
    goto block_375;
block_373:
    var_v0_66 = 0;
    if (arg1 == 0) {
        goto block_375;
    }
    var_v0_66 = M2C_FIELD(arg1, s32 *, 0x3F8);
block_375:
    M2C_FIELD(arg0, s32 *, 0x3F8) = var_v0_66;
    if (func_0019F108(D_004E7FB0) == 0) {
        goto block_378;
    }
    var_v0_67 = func_0019F128(D_004E7FC0);
    goto block_380;
block_378:
    var_v0_67 = 0;
    if (arg1 == 0) {
        goto block_380;
    }
    var_v0_67 = M2C_FIELD(arg1, s128 *, 0x400);
block_380:
    M2C_FIELD(arg0, s128 *, 0x400) = var_v0_67;
    if (func_0019F108(D_004E7FD0) == 0) {
        goto block_383;
    }
    var_f0_12 = low_float(func_0019F128(D_004E7FE0));
    goto block_385;
block_383:
    var_f0_12 = 0;
    if (arg1 == 0) {
        goto block_385;
    }
    var_f0_12 = M2C_FIELD(arg1, f32 *, 0x410);
block_385:
    M2C_FIELD(arg0, f32 *, 0x410) = var_f0_12;
    if (func_0019F108(D_004E7FF0) == 0) {
        goto block_387;
    }
    var_v0_68 = low_word(func_0019F128(D_004E8000));
    goto block_389;
block_387:
    var_v0_68 = 0;
    if (arg1 == 0) {
        goto block_389;
    }
    var_v0_68 = M2C_FIELD(arg1, s32 *, 0x414);
block_389:
    M2C_FIELD(arg0, s32 *, 0x414) = var_v0_68;
    if (func_0019F108(D_004E8010) == 0) {
        goto block_391;
    }
    var_v0_69 = low_word(func_0019F128(D_004E8020));
    goto block_393;
block_391:
    var_v0_69 = 0;
    if (arg1 == 0) {
        goto block_393;
    }
    var_v0_69 = M2C_FIELD(arg1, s32 *, 0x418);
block_393:
    M2C_FIELD(arg0, s32 *, 0x418) = var_v0_69;
    return;
}
