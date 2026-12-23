#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0019F108(s128);
s128 func_0019F128(s128);
extern s128 D_004E80D0;
extern s128 D_004E80E0;
extern s128 D_004E80F0;
extern s128 D_004E8100;
extern s128 D_004E8110;
extern s128 D_004E8120;
extern s128 D_004E8130;
extern s128 D_004E8140;
extern s128 D_004E8150;
extern s128 D_004E8160;
extern s128 D_004E8170;
extern s128 D_004E8180;
extern s128 D_004E8190;
extern s128 D_004E81A0;
extern s128 D_004E81B0;
extern s128 D_004E81C0;
extern s128 D_004E81D0;
extern s128 D_004E81E0;
extern s128 D_004E81F0;
extern s128 D_004E8200;
extern s128 D_004E8210;
extern s128 D_004E8220;
extern s128 D_004E8230;
extern s128 D_004E8240;
extern s128 D_004E8250;
extern s128 D_004E8260;
extern s128 D_004E8270;
extern s128 D_004E8280;
extern s128 D_004E8290;
extern s128 D_004E82A0;
extern s128 D_004E82B0;
extern s128 D_004E82C0;
extern s128 D_004E82D0;
extern s128 D_004E82E0;
extern s128 D_004E82F0;
extern s128 D_004E8300;
extern s128 D_004E8310;
extern s128 D_004E8320;
extern s128 D_004E8330;
extern s128 D_004E8340;
extern s128 D_004E8350;
extern s128 D_004E8360;
extern s128 D_004E8370;
extern s128 D_004E8380;
extern s128 D_004E8390;
extern s128 D_004E83A0;
extern s128 D_004E83B0;
extern s128 D_004E83C0;
extern s128 D_004E83D0;
extern s128 D_004E83E0;
extern s128 D_004E83F0;
extern s128 D_004E8400;
extern s128 D_004E8410;
extern s128 D_004E8420;
extern s128 D_004E8430;
extern s128 D_004E8440;
extern s128 D_004E8450;
extern s128 D_004E8460;
extern s128 D_004E8470;
extern s128 D_004E8480;
extern s128 D_004E8490;
extern s128 D_004E84A0;
extern s128 D_004E84B0;
extern s128 D_004E84C0;
extern s128 D_004E84D0;
extern s128 D_004E84E0;
extern s128 D_004E84F0;
extern s128 D_004E8500;
extern s128 D_004E8510;
extern s128 D_004E8520;
extern s128 D_004E8530;
extern s128 D_004E8540;
extern s128 D_004E8550;
extern s128 D_004E8560;
extern s128 D_004E8570;
extern s128 D_004E8580;
extern s128 D_004E8590;
extern s128 D_004E85A0;
extern s128 D_004E85B0;
extern s128 D_004E85C0;
extern s128 D_004E85D0;
extern s128 D_004E85E0;
extern s128 D_004E85F0;
extern s128 D_004E8600;
extern s128 D_004E8610;
extern s128 D_004E8620;
extern s128 D_004E8630;
extern s128 D_004E8640;
extern s128 D_004E8650;
extern s128 D_004E8660;
extern s128 D_004E8670;
extern s128 D_004E8680;
extern s128 D_004E8690;
extern s128 D_004E86A0;
extern s128 D_004E86B0;
extern s128 D_004E86C0;
extern s128 D_004E86D0;
extern s128 D_004E86E0;
extern s128 D_004E86F0;
extern s128 D_004E8700;
extern s128 D_004E8710;
extern s128 D_004E8720;
extern s128 D_004E8730;
extern s128 D_004E8740;
extern s128 D_004E8750;
extern s128 D_004E8760;
extern s128 D_004E8770;
extern s128 D_004E8780;
extern s128 D_004E8790;
extern s128 D_004E87A0;
extern s128 D_004E87B0;
extern s128 D_004E87C0;
extern s128 D_004E87D0;
extern s128 D_004E87E0;
extern s128 D_004E87F0;
extern s128 D_004E8800;
extern s128 D_004E8810;
extern s128 D_004E8820;
extern s128 D_004E8830;
extern s128 D_004E8840;
extern s128 D_004E8850;
extern s128 D_004E8860;
extern s128 D_004E8870;
extern s128 D_004E8880;
extern s128 D_004E8890;
extern s128 D_004E88A0;
extern s128 D_004E88B0;
extern s128 D_004E88C0;
extern s128 D_004E88D0;
extern s128 D_004E88E0;
extern s128 D_004E88F0;
extern s128 D_004E8900;
extern s128 D_004E8910;
extern s128 D_004E8920;
extern s128 D_004E8930;
extern s128 D_004E8940;
extern s128 D_004E8950;
extern s128 D_004E8960;
extern s128 D_004E8970;
extern s128 D_004E8980;
extern s128 D_004E8990;
extern s128 D_004E89A0;
extern s128 D_004E89B0;
extern s128 D_004E89C0;
extern s128 D_004E89D0;
extern s128 D_004E89E0;
extern s128 D_004E89F0;
extern s128 D_004E8A00;
extern s128 D_004E8A10;
extern s128 D_004E8A20;
extern s128 D_004E8A30;
extern s128 D_004E8A40;
extern s128 D_004E8A50;
extern s128 D_004E8A60;
extern s128 D_004E8A70;
extern s128 D_004E8A80;
extern s128 D_004E8A90;
extern s128 D_004E8AA0;
extern s128 D_004E8AB0;
extern s128 D_004E8AC0;
extern s128 D_004E8AD0;
extern s128 D_004E8AE0;
extern s128 D_004E8AF0;
extern s128 D_004E8B00;
extern s128 D_004E8B10;
extern s128 D_004E8B20;
extern s128 D_004E8B30;
extern s128 D_004E8B40;
extern s128 D_004E8B50;
extern s128 D_004E8B60;
extern s128 D_004E8B70;
extern s128 D_004E8B80;
extern s128 D_004E8B90;
extern s128 D_004E8BA0;
extern s128 D_004E8BB0;
extern s128 D_004E8BC0;
extern s128 D_004E8BD0;
extern s128 D_004E8BE0;
extern s128 D_004E8BF0;
extern s128 D_004E8C00;
extern s128 D_004E8C10;
extern s128 D_004E8C20;
extern s128 D_004E8C30;
extern s128 D_004E8C40;
extern s128 D_004E8C50;
extern s128 D_004E8C60;
extern s128 D_004E8C70;
extern s128 D_004E8C80;
extern s128 D_004E8C90;
extern s128 D_004E8CA0;
extern s128 D_004E8CB0;
extern s128 D_004E8CC0;
extern s128 D_004E8CD0;
extern s128 D_004E8CE0;
extern s128 D_004E8CF0;
extern s128 D_004E8D00;
extern s128 D_004E8D10;
extern s128 D_004E8D20;
extern s128 D_004E8D30;
extern s128 D_004E8D40;
extern s128 D_004E8D50;
extern s128 D_004E8D60;
extern s128 D_004E8D70;
extern s128 D_004E8D80;
extern s128 D_004E8D90;
extern s128 D_004E8DA0;
extern s128 D_004E8DB0;
extern s128 D_004E8DC0;
extern s128 D_004E8DD0;
extern s128 D_004E8DE0;
extern s128 D_004E8DF0;
extern s128 D_004E8E00;
extern s128 D_004E8E10;
extern s128 D_004E8E20;
extern s128 D_004E8E30;
extern s128 D_004E8E40;
extern s128 D_004E8E50;
extern s128 D_004E8E60;
extern s128 D_004E8E70;
extern s128 D_004E8E80;
extern s128 D_004E8E90;
extern s128 D_004E8EA0;
extern s128 D_004E8EB0;
extern s128 D_004E8EC0;
extern s128 D_004E8ED0;
extern s128 D_004E8EE0;
extern s128 D_004E8EF0;
extern s128 D_004E8F00;
extern s128 D_004E8F10;
extern s128 D_004E8F20;
extern s128 D_004E8F30;
extern s128 D_004E8F40;
extern s128 D_004E8F50;
extern s128 D_004E8F60;
extern s128 D_004E8F70;
extern s128 D_004E8F80;
extern s128 D_004E8F90;
extern s128 D_004E8FA0;

void func_00129E00(s32 arg0, s32 arg1) {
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
    f32 var_f0_21;
    f32 var_f0_22;
    f32 var_f0_23;
    f32 var_f0_24;
    f32 var_f0_25;
    f32 var_f0_26;
    f32 var_f0_27;
    f32 var_f0_28;
    f32 var_f0_29;
    f32 var_f0_2;
    f32 var_f0_30;
    f32 var_f0_31;
    f32 var_f0_32;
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
    s128 var_v0_29;
    s128 var_v0_2;
    s128 var_v0_30;
    s128 var_v0_31;
    s128 var_v0_32;
    s128 var_v0_38;
    s128 var_v0_39;
    s128 var_v0_3;
    s128 var_v0_40;
    s128 var_v0_41;
    s128 var_v0_4;
    s128 var_v0_50;
    s128 var_v0_55;
    s128 var_v0_62;
    s128 var_v0_68;
    s128 var_v0_73;
    s128 var_v0_76;
    s128 var_v0_80;
    s128 var_v0_9;
    s32 var_v0_21;
    s32 var_v0_22;
    s32 var_v0_23;
    s32 var_v0_24;
    s32 var_v0_25;
    s32 var_v0_26;
    s32 var_v0_27;
    s32 var_v0_28;
    s32 var_v0_33;
    s32 var_v0_34;
    s32 var_v0_35;
    s32 var_v0_36;
    s32 var_v0_37;
    s32 var_v0_42;
    s32 var_v0_43;
    s32 var_v0_44;
    s32 var_v0_45;
    s32 var_v0_46;
    s32 var_v0_47;
    s32 var_v0_48;
    s32 var_v0_49;
    s32 var_v0_51;
    s32 var_v0_52;
    s32 var_v0_53;
    s32 var_v0_54;
    s32 var_v0_56;
    s32 var_v0_57;
    s32 var_v0_58;
    s32 var_v0_59;
    s32 var_v0_5;
    s32 var_v0_60;
    s32 var_v0_61;
    s32 var_v0_63;
    s32 var_v0_64;
    s32 var_v0_65;
    s32 var_v0_66;
    s32 var_v0_67;
    s32 var_v0_69;
    s32 var_v0_6;
    s32 var_v0_70;
    s32 var_v0_71;
    s32 var_v0_72;
    s32 var_v0_74;
    s32 var_v0_75;
    s32 var_v0_77;
    s32 var_v0_78;
    s32 var_v0_79;
    s32 var_v0_7;
    s32 var_v0_81;
    s32 var_v0_82;
    s32 var_v0_8;

    if (func_0019F108(D_004E80D0) == 0) {
        goto block_3;
    }
    var_v0 = func_0019F128(D_004E80E0);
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
    var_v0 = D_004E80F0;
block_8:
    M2C_FIELD(arg0, s128 *, 0) = var_v0;
    if (func_0019F108(D_004E8100) == 0) {
        goto block_10;
    }
    var_v0_2 = func_0019F128(D_004E8110);
    goto block_15;
block_10:
    if (arg1 != 0) {
        goto block_12;
    }
    goto block_14;
block_12:
    var_v0_2 = M2C_FIELD(arg1, s128 *, 0x10);
    goto block_15;
block_14:
    var_v0_2 = D_004E8120;
block_15:
    M2C_FIELD(arg0, s128 *, 0x10) = var_v0_2;
    if (func_0019F108(D_004E8130) == 0) {
        goto block_17;
    }
    var_v0_3 = func_0019F128(D_004E8140);
    goto block_22;
block_17:
    if (arg1 != 0) {
        goto block_19;
    }
    goto block_21;
block_19:
    var_v0_3 = M2C_FIELD(arg1, s128 *, 0x20);
    goto block_22;
block_21:
    var_v0_3 = D_004E8150;
block_22:
    M2C_FIELD(arg0, s128 *, 0x20) = var_v0_3;
    if (func_0019F108(D_004E8160) == 0) {
        goto block_24;
    }
    var_v0_4 = func_0019F128(D_004E8170);
    goto block_26;
block_24:
    var_v0_4 = 0;
    if (arg1 == 0) {
        goto block_26;
    }
    var_v0_4 = M2C_FIELD(arg1, s128 *, 0x30);
block_26:
    M2C_FIELD(arg0, s128 *, 0x30) = var_v0_4;
    if (func_0019F108(D_004E8180) == 0) {
        goto block_28;
    }
    var_v0_5 = low_word(func_0019F128(D_004E8190));
    goto block_30;
block_28:
    var_v0_5 = -1;
    if (arg1 == 0) {
        goto block_30;
    }
    var_v0_5 = M2C_FIELD(arg1, s32 *, 0x40);
block_30:
    M2C_FIELD(arg0, s32 *, 0x40) = var_v0_5;
    if (func_0019F108(D_004E81A0) == 0) {
        goto block_32;
    }
    var_v0_6 = low_word(func_0019F128(D_004E81B0));
    goto block_34;
block_32:
    var_v0_6 = 0;
    if (arg1 == 0) {
        goto block_34;
    }
    var_v0_6 = M2C_FIELD(arg1, s32 *, 0x44);
block_34:
    M2C_FIELD(arg0, s32 *, 0x44) = var_v0_6;
    if (func_0019F108(D_004E81C0) == 0) {
        goto block_36;
    }
    var_v0_7 = low_word(func_0019F128(D_004E81D0));
    goto block_38;
block_36:
    var_v0_7 = 0;
    if (arg1 == 0) {
        goto block_38;
    }
    var_v0_7 = M2C_FIELD(arg1, s32 *, 0x48);
block_38:
    M2C_FIELD(arg0, s32 *, 0x48) = var_v0_7;
    if (func_0019F108(D_004E81E0) == 0) {
        goto block_40;
    }
    var_v0_8 = low_word(func_0019F128(D_004E81F0));
    goto block_42;
block_40:
    var_v0_8 = 0;
    if (arg1 == 0) {
        goto block_42;
    }
    var_v0_8 = M2C_FIELD(arg1, s32 *, 0x4C);
block_42:
    M2C_FIELD(arg0, s32 *, 0x4C) = var_v0_8;
    if (func_0019F108(D_004E8200) == 0) {
        goto block_45;
    }
    var_v0_9 = func_0019F128(D_004E8210);
    goto block_47;
block_45:
    var_v0_9 = 0;
    if (arg1 == 0) {
        goto block_47;
    }
    var_v0_9 = M2C_FIELD(arg1, s128 *, 0x50);
block_47:
    M2C_FIELD(arg0, s128 *, 0x50) = var_v0_9;
    if (func_0019F108(D_004E8220) == 0) {
        goto block_50;
    }
    var_v0_10 = func_0019F128(D_004E8230);
    goto block_52;
block_50:
    var_v0_10 = 0;
    if (arg1 == 0) {
        goto block_52;
    }
    var_v0_10 = M2C_FIELD(arg1, s128 *, 0x60);
block_52:
    M2C_FIELD(arg0, s128 *, 0x60) = var_v0_10;
    if (func_0019F108(D_004E8240) == 0) {
        goto block_55;
    }
    var_v0_11 = func_0019F128(D_004E8250);
    goto block_60;
block_55:
    if (arg1 != 0) {
        goto block_57;
    }
    goto block_59;
block_57:
    var_v0_11 = M2C_FIELD(arg1, s128 *, 0x70);
    goto block_60;
block_59:
    var_v0_11 = D_004E8260;
block_60:
    M2C_FIELD(arg0, s128 *, 0x70) = var_v0_11;
    if (func_0019F108(D_004E8270) == 0) {
        goto block_62;
    }
    var_v0_12 = func_0019F128(D_004E8280);
    goto block_64;
block_62:
    var_v0_12 = 0;
    if (arg1 == 0) {
        goto block_64;
    }
    var_v0_12 = M2C_FIELD(arg1, s128 *, 0x80);
block_64:
    M2C_FIELD(arg0, s128 *, 0x80) = var_v0_12;
    if (func_0019F108(D_004E8290) == 0) {
        goto block_67;
    }
    var_v0_13 = func_0019F128(D_004E82A0);
    goto block_69;
block_67:
    var_v0_13 = 0;
    if (arg1 == 0) {
        goto block_69;
    }
    var_v0_13 = M2C_FIELD(arg1, s128 *, 0x90);
block_69:
    M2C_FIELD(arg0, s128 *, 0x90) = var_v0_13;
    if (func_0019F108(D_004E82B0) == 0) {
        goto block_72;
    }
    var_v0_14 = func_0019F128(D_004E82C0);
    goto block_74;
block_72:
    var_v0_14 = 0;
    if (arg1 == 0) {
        goto block_74;
    }
    var_v0_14 = M2C_FIELD(arg1, s128 *, 0xA0);
block_74:
    M2C_FIELD(arg0, s128 *, 0xA0) = var_v0_14;
    if (func_0019F108(D_004E82D0) == 0) {
        goto block_77;
    }
    var_v0_15 = func_0019F128(D_004E82E0);
    goto block_79;
block_77:
    var_v0_15 = 0;
    if (arg1 == 0) {
        goto block_79;
    }
    var_v0_15 = M2C_FIELD(arg1, s128 *, 0xB0);
block_79:
    M2C_FIELD(arg0, s128 *, 0xB0) = var_v0_15;
    if (func_0019F108(D_004E82F0) == 0) {
        goto block_82;
    }
    var_v0_16 = func_0019F128(D_004E8300);
    goto block_84;
block_82:
    var_v0_16 = 0;
    if (arg1 == 0) {
        goto block_84;
    }
    var_v0_16 = M2C_FIELD(arg1, s128 *, 0xC0);
block_84:
    M2C_FIELD(arg0, s128 *, 0xC0) = var_v0_16;
    if (func_0019F108(D_004E8310) == 0) {
        goto block_87;
    }
    var_v0_17 = func_0019F128(D_004E8320);
    goto block_89;
block_87:
    var_v0_17 = 0;
    if (arg1 == 0) {
        goto block_89;
    }
    var_v0_17 = M2C_FIELD(arg1, s128 *, 0xD0);
block_89:
    M2C_FIELD(arg0, s128 *, 0xD0) = var_v0_17;
    if (func_0019F108(D_004E8330) == 0) {
        goto block_92;
    }
    var_v0_18 = func_0019F128(D_004E8340);
    goto block_94;
block_92:
    var_v0_18 = 0;
    if (arg1 == 0) {
        goto block_94;
    }
    var_v0_18 = M2C_FIELD(arg1, s128 *, 0xE0);
block_94:
    M2C_FIELD(arg0, s128 *, 0xE0) = var_v0_18;
    if (func_0019F108(D_004E8350) == 0) {
        goto block_97;
    }
    var_v0_19 = func_0019F128(D_004E8360);
    goto block_99;
block_97:
    var_v0_19 = 0;
    if (arg1 == 0) {
        goto block_99;
    }
    var_v0_19 = M2C_FIELD(arg1, s128 *, 0xF0);
block_99:
    M2C_FIELD(arg0, s128 *, 0xF0) = var_v0_19;
    if (func_0019F108(D_004E8370) == 0) {
        goto block_102;
    }
    var_v0_20 = func_0019F128(D_004E8380);
    goto block_104;
block_102:
    var_v0_20 = 0;
    if (arg1 == 0) {
        goto block_104;
    }
    var_v0_20 = M2C_FIELD(arg1, s128 *, 0x100);
block_104:
    M2C_FIELD(arg0, s128 *, 0x100) = var_v0_20;
    if (func_0019F108(D_004E8390) == 0) {
        goto block_107;
    }
    var_f0 = low_float(func_0019F128(D_004E83A0));
    goto block_109;
block_107:
    var_f0 = 0.2f;
    if (arg1 == 0) {
        goto block_109;
    }
    var_f0 = M2C_FIELD(arg1, f32 *, 0x110);
block_109:
    M2C_FIELD(arg0, f32 *, 0x110) = var_f0;
    if (func_0019F108(D_004E83B0) == 0) {
        goto block_112;
    }
    var_f0_2 = low_float(func_0019F128(D_004E83C0));
    goto block_114;
block_112:
    var_f0_2 = 1.1f;
    if (arg1 == 0) {
        goto block_114;
    }
    var_f0_2 = M2C_FIELD(arg1, f32 *, 0x114);
block_114:
    M2C_FIELD(arg0, f32 *, 0x114) = var_f0_2;
    if (func_0019F108(D_004E83D0) == 0) {
        goto block_117;
    }
    var_f0_3 = low_float(func_0019F128(D_004E83E0));
    goto block_119;
block_117:
    var_f0_3 = 0.05f;
    if (arg1 == 0) {
        goto block_119;
    }
    var_f0_3 = M2C_FIELD(arg1, f32 *, 0x118);
block_119:
    M2C_FIELD(arg0, f32 *, 0x118) = var_f0_3;
    if (func_0019F108(D_004E83F0) == 0) {
        goto block_122;
    }
    var_f0_4 = low_float(func_0019F128(D_004E8400));
    goto block_124;
block_122:
    var_f0_4 = 0.4f;
    if (arg1 == 0) {
        goto block_124;
    }
    var_f0_4 = M2C_FIELD(arg1, f32 *, 0x11C);
block_124:
    M2C_FIELD(arg0, f32 *, 0x11C) = var_f0_4;
    if (func_0019F108(D_004E8410) == 0) {
        goto block_126;
    }
    var_v0_21 = low_word(func_0019F128(D_004E8420));
    goto block_128;
block_126:
    var_v0_21 = 0;
    if (arg1 == 0) {
        goto block_128;
    }
    var_v0_21 = M2C_FIELD(arg1, s32 *, 0x120);
block_128:
    M2C_FIELD(arg0, s32 *, 0x120) = var_v0_21;
    if (func_0019F108(D_004E8430) == 0) {
        goto block_130;
    }
    var_v0_22 = low_word(func_0019F128(D_004E8440));
    goto block_132;
block_130:
    var_v0_22 = 0;
    if (arg1 == 0) {
        goto block_132;
    }
    var_v0_22 = M2C_FIELD(arg1, s32 *, 0x124);
block_132:
    M2C_FIELD(arg0, s32 *, 0x124) = var_v0_22;
    if (func_0019F108(D_004E8450) == 0) {
        goto block_134;
    }
    var_v0_23 = low_word(func_0019F128(D_004E8460));
    goto block_136;
block_134:
    var_v0_23 = 0;
    if (arg1 == 0) {
        goto block_136;
    }
    var_v0_23 = M2C_FIELD(arg1, s32 *, 0x128);
block_136:
    M2C_FIELD(arg0, s32 *, 0x128) = var_v0_23;
    if (func_0019F108(D_004E8470) == 0) {
        goto block_139;
    }
    var_f0_5 = low_float(func_0019F128(D_004E8480));
    goto block_141;
block_139:
    var_f0_5 = 9e+01f;
    if (arg1 == 0) {
        goto block_141;
    }
    var_f0_5 = M2C_FIELD(arg1, f32 *, 0x12C);
block_141:
    M2C_FIELD(arg0, f32 *, 0x12C) = var_f0_5;
    if (func_0019F108(D_004E8490) == 0) {
        goto block_143;
    }
    var_f0_6 = low_float(func_0019F128(D_004E84A0));
    goto block_145;
block_143:
    var_f0_6 = 2e+01f;
    if (arg1 == 0) {
        goto block_145;
    }
    var_f0_6 = M2C_FIELD(arg1, f32 *, 0x130);
block_145:
    M2C_FIELD(arg0, f32 *, 0x130) = var_f0_6;
    if (func_0019F108(D_004E84B0) == 0) {
        goto block_148;
    }
    var_v0_24 = low_word(func_0019F128(D_004E84C0));
    goto block_150;
block_148:
    var_v0_24 = 0xB4;
    if (arg1 == 0) {
        goto block_150;
    }
    var_v0_24 = M2C_FIELD(arg1, s32 *, 0x134);
block_150:
    M2C_FIELD(arg0, s32 *, 0x134) = var_v0_24;
    if (func_0019F108(D_004E84D0) == 0) {
        goto block_153;
    }
    var_f0_7 = low_float(func_0019F128(D_004E84E0));
    goto block_155;
block_153:
    var_f0_7 = 2e+01f;
    if (arg1 == 0) {
        goto block_155;
    }
    var_f0_7 = M2C_FIELD(arg1, f32 *, 0x138);
block_155:
    M2C_FIELD(arg0, f32 *, 0x138) = var_f0_7;
    if (func_0019F108(D_004E84F0) == 0) {
        goto block_157;
    }
    var_f0_8 = low_float(func_0019F128(D_004E8500));
    goto block_159;
block_157:
    var_f0_8 = 4e+01f;
    if (arg1 == 0) {
        goto block_159;
    }
    var_f0_8 = M2C_FIELD(arg1, f32 *, 0x13C);
block_159:
    M2C_FIELD(arg0, f32 *, 0x13C) = var_f0_8;
    if (func_0019F108(D_004E8510) == 0) {
        goto block_161;
    }
    var_f0_9 = low_float(func_0019F128(D_004E8520));
    goto block_163;
block_161:
    var_f0_9 = 6e+01f;
    if (arg1 == 0) {
        goto block_163;
    }
    var_f0_9 = M2C_FIELD(arg1, f32 *, 0x140);
block_163:
    M2C_FIELD(arg0, f32 *, 0x140) = var_f0_9;
    if (func_0019F108(D_004E8530) == 0) {
        goto block_165;
    }
    var_f0_10 = low_float(func_0019F128(D_004E8540));
    goto block_167;
block_165:
    var_f0_10 = 8e+01f;
    if (arg1 == 0) {
        goto block_167;
    }
    var_f0_10 = M2C_FIELD(arg1, f32 *, 0x144);
block_167:
    M2C_FIELD(arg0, f32 *, 0x144) = var_f0_10;
    if (func_0019F108(D_004E8550) == 0) {
        goto block_169;
    }
    var_f0_11 = low_float(func_0019F128(D_004E8560));
    goto block_171;
block_169:
    var_f0_11 = 1e+02f;
    if (arg1 == 0) {
        goto block_171;
    }
    var_f0_11 = M2C_FIELD(arg1, f32 *, 0x148);
block_171:
    M2C_FIELD(arg0, f32 *, 0x148) = var_f0_11;
    if (func_0019F108(D_004E8570) == 0) {
        goto block_173;
    }
    var_f0_12 = low_float(func_0019F128(D_004E8580));
    goto block_175;
block_173:
    var_f0_12 = 1.2e+02f;
    if (arg1 == 0) {
        goto block_175;
    }
    var_f0_12 = M2C_FIELD(arg1, f32 *, 0x14C);
block_175:
    M2C_FIELD(arg0, f32 *, 0x14C) = var_f0_12;
    if (func_0019F108(D_004E8590) == 0) {
        goto block_177;
    }
    var_f0_13 = low_float(func_0019F128(D_004E85A0));
    goto block_179;
block_177:
    var_f0_13 = 1.4e+02f;
    if (arg1 == 0) {
        goto block_179;
    }
    var_f0_13 = M2C_FIELD(arg1, f32 *, 0x150);
block_179:
    M2C_FIELD(arg0, f32 *, 0x150) = var_f0_13;
    if (func_0019F108(D_004E85B0) == 0) {
        goto block_181;
    }
    var_f0_14 = low_float(func_0019F128(D_004E85C0));
    goto block_183;
block_181:
    var_f0_14 = 1.6e+02f;
    if (arg1 == 0) {
        goto block_183;
    }
    var_f0_14 = M2C_FIELD(arg1, f32 *, 0x154);
block_183:
    M2C_FIELD(arg0, f32 *, 0x154) = var_f0_14;
    if (func_0019F108(D_004E85D0) == 0) {
        goto block_185;
    }
    var_f0_15 = low_float(func_0019F128(D_004E85E0));
    goto block_187;
block_185:
    var_f0_15 = 4e+01f;
    if (arg1 == 0) {
        goto block_187;
    }
    var_f0_15 = M2C_FIELD(arg1, f32 *, 0x158);
block_187:
    M2C_FIELD(arg0, f32 *, 0x158) = var_f0_15;
    if (func_0019F108(D_004E85F0) == 0) {
        goto block_190;
    }
    var_v0_25 = low_word(func_0019F128(D_004E8600));
    goto block_192;
block_190:
    var_v0_25 = 0x3C;
    if (arg1 == 0) {
        goto block_192;
    }
    var_v0_25 = M2C_FIELD(arg1, s32 *, 0x15C);
block_192:
    M2C_FIELD(arg0, s32 *, 0x15C) = var_v0_25;
    if (func_0019F108(D_004E8610) == 0) {
        goto block_194;
    }
    var_v0_26 = low_word(func_0019F128(D_004E8620));
    goto block_196;
block_194:
    var_v0_26 = 0x10;
    if (arg1 == 0) {
        goto block_196;
    }
    var_v0_26 = M2C_FIELD(arg1, s32 *, 0x160);
block_196:
    M2C_FIELD(arg0, s32 *, 0x160) = var_v0_26;
    if (func_0019F108(D_004E8630) == 0) {
        goto block_198;
    }
    var_v0_27 = low_word(func_0019F128(D_004E8640));
    goto block_200;
block_198:
    var_v0_27 = -1;
    if (arg1 == 0) {
        goto block_200;
    }
    var_v0_27 = M2C_FIELD(arg1, s32 *, 0x164);
block_200:
    M2C_FIELD(arg0, s32 *, 0x164) = var_v0_27;
    if (func_0019F108(D_004E8650) == 0) {
        goto block_202;
    }
    var_v0_28 = low_word(func_0019F128(D_004E8660));
    goto block_204;
block_202:
    var_v0_28 = -1;
    if (arg1 == 0) {
        goto block_204;
    }
    var_v0_28 = M2C_FIELD(arg1, s32 *, 0x168);
block_204:
    M2C_FIELD(arg0, s32 *, 0x168) = var_v0_28;
    if (func_0019F108(D_004E8670) == 0) {
        goto block_207;
    }
    var_v0_29 = func_0019F128(D_004E8680);
    goto block_209;
block_207:
    var_v0_29 = 0;
    if (arg1 == 0) {
        goto block_209;
    }
    var_v0_29 = M2C_FIELD(arg1, s128 *, 0x170);
block_209:
    M2C_FIELD(arg0, s128 *, 0x170) = var_v0_29;
    if (func_0019F108(D_004E8690) == 0) {
        goto block_212;
    }
    var_v0_30 = func_0019F128(D_004E86A0);
    goto block_214;
block_212:
    var_v0_30 = 0;
    if (arg1 == 0) {
        goto block_214;
    }
    var_v0_30 = M2C_FIELD(arg1, s128 *, 0x180);
block_214:
    M2C_FIELD(arg0, s128 *, 0x180) = var_v0_30;
    if (func_0019F108(D_004E86B0) == 0) {
        goto block_217;
    }
    var_v0_31 = func_0019F128(D_004E86C0);
    goto block_219;
block_217:
    var_v0_31 = 0;
    if (arg1 == 0) {
        goto block_219;
    }
    var_v0_31 = M2C_FIELD(arg1, s128 *, 0x190);
block_219:
    M2C_FIELD(arg0, s128 *, 0x190) = var_v0_31;
    if (func_0019F108(D_004E86D0) == 0) {
        goto block_222;
    }
    var_v0_32 = func_0019F128(D_004E86E0);
    goto block_224;
block_222:
    var_v0_32 = 0;
    if (arg1 == 0) {
        goto block_224;
    }
    var_v0_32 = M2C_FIELD(arg1, s128 *, 0x1A0);
block_224:
    M2C_FIELD(arg0, s128 *, 0x1A0) = var_v0_32;
    if (func_0019F108(D_004E86F0) == 0) {
        goto block_226;
    }
    var_v0_33 = low_word(func_0019F128(D_004E8700));
    goto block_228;
block_226:
    var_v0_33 = -1;
    if (arg1 == 0) {
        goto block_228;
    }
    var_v0_33 = M2C_FIELD(arg1, s32 *, 0x1B0);
block_228:
    M2C_FIELD(arg0, s32 *, 0x1B0) = var_v0_33;
    if (func_0019F108(D_004E8710) == 0) {
        goto block_230;
    }
    var_v0_34 = low_word(func_0019F128(D_004E8720));
    goto block_232;
block_230:
    var_v0_34 = -1;
    if (arg1 == 0) {
        goto block_232;
    }
    var_v0_34 = M2C_FIELD(arg1, s32 *, 0x1B4);
block_232:
    M2C_FIELD(arg0, s32 *, 0x1B4) = var_v0_34;
    if (func_0019F108(D_004E8730) == 0) {
        goto block_235;
    }
    var_f0_16 = low_float(func_0019F128(D_004E8740));
    goto block_237;
block_235:
    var_f0_16 = 0;
    if (arg1 == 0) {
        goto block_237;
    }
    var_f0_16 = M2C_FIELD(arg1, f32 *, 0x1B8);
block_237:
    M2C_FIELD(arg0, f32 *, 0x1B8) = var_f0_16;
    if (func_0019F108(D_004E8750) == 0) {
        goto block_240;
    }
    var_f0_17 = low_float(func_0019F128(D_004E8760));
    goto block_242;
block_240:
    var_f0_17 = 0;
    if (arg1 == 0) {
        goto block_242;
    }
    var_f0_17 = M2C_FIELD(arg1, f32 *, 0x1BC);
block_242:
    M2C_FIELD(arg0, f32 *, 0x1BC) = var_f0_17;
    if (func_0019F108(D_004E8770) == 0) {
        goto block_244;
    }
    var_v0_35 = low_word(func_0019F128(D_004E8780));
    goto block_246;
block_244:
    var_v0_35 = 0;
    if (arg1 == 0) {
        goto block_246;
    }
    var_v0_35 = M2C_FIELD(arg1, s32 *, 0x1C0);
block_246:
    M2C_FIELD(arg0, s32 *, 0x1C0) = var_v0_35;
    if (func_0019F108(D_004E8790) == 0) {
        goto block_248;
    }
    var_v0_36 = low_word(func_0019F128(D_004E87A0));
    goto block_250;
block_248:
    var_v0_36 = 0;
    if (arg1 == 0) {
        goto block_250;
    }
    var_v0_36 = M2C_FIELD(arg1, s32 *, 0x1C4);
block_250:
    M2C_FIELD(arg0, s32 *, 0x1C4) = var_v0_36;
    if (func_0019F108(D_004E87B0) == 0) {
        goto block_252;
    }
    var_v0_37 = low_word(func_0019F128(D_004E87C0));
    goto block_254;
block_252:
    var_v0_37 = 0;
    if (arg1 == 0) {
        goto block_254;
    }
    var_v0_37 = M2C_FIELD(arg1, s32 *, 0x1C8);
block_254:
    M2C_FIELD(arg0, s32 *, 0x1C8) = var_v0_37;
    if (func_0019F108(D_004E87D0) == 0) {
        goto block_257;
    }
    var_v0_38 = func_0019F128(D_004E87E0);
    goto block_259;
block_257:
    var_v0_38 = 0;
    if (arg1 == 0) {
        goto block_259;
    }
    var_v0_38 = M2C_FIELD(arg1, s128 *, 0x1D0);
block_259:
    M2C_FIELD(arg0, s128 *, 0x1D0) = var_v0_38;
    if (func_0019F108(D_004E87F0) == 0) {
        goto block_262;
    }
    var_v0_39 = func_0019F128(D_004E8800);
    goto block_264;
block_262:
    var_v0_39 = 0;
    if (arg1 == 0) {
        goto block_264;
    }
    var_v0_39 = M2C_FIELD(arg1, s128 *, 0x1E0);
block_264:
    M2C_FIELD(arg0, s128 *, 0x1E0) = var_v0_39;
    if (func_0019F108(D_004E8810) == 0) {
        goto block_267;
    }
    var_v0_40 = func_0019F128(D_004E8820);
    goto block_269;
block_267:
    var_v0_40 = 0;
    if (arg1 == 0) {
        goto block_269;
    }
    var_v0_40 = M2C_FIELD(arg1, s128 *, 0x1F0);
block_269:
    M2C_FIELD(arg0, s128 *, 0x1F0) = var_v0_40;
    if (func_0019F108(D_004E8830) == 0) {
        goto block_272;
    }
    var_v0_41 = func_0019F128(D_004E8840);
    goto block_274;
block_272:
    var_v0_41 = 0;
    if (arg1 == 0) {
        goto block_274;
    }
    var_v0_41 = M2C_FIELD(arg1, s128 *, 0x200);
block_274:
    M2C_FIELD(arg0, s128 *, 0x200) = var_v0_41;
    if (func_0019F108(D_004E8850) == 0) {
        goto block_276;
    }
    var_v0_42 = low_word(func_0019F128(D_004E8860));
    goto block_278;
block_276:
    var_v0_42 = -1;
    if (arg1 == 0) {
        goto block_278;
    }
    var_v0_42 = M2C_FIELD(arg1, s32 *, 0x210);
block_278:
    M2C_FIELD(arg0, s32 *, 0x210) = var_v0_42;
    if (func_0019F108(D_004E8870) == 0) {
        goto block_280;
    }
    var_v0_43 = low_word(func_0019F128(D_004E8880));
    goto block_282;
block_280:
    var_v0_43 = -1;
    if (arg1 == 0) {
        goto block_282;
    }
    var_v0_43 = M2C_FIELD(arg1, s32 *, 0x214);
block_282:
    M2C_FIELD(arg0, s32 *, 0x214) = var_v0_43;
    if (func_0019F108(D_004E8890) == 0) {
        goto block_285;
    }
    var_f0_18 = low_float(func_0019F128(D_004E88A0));
    goto block_287;
block_285:
    var_f0_18 = 0;
    if (arg1 == 0) {
        goto block_287;
    }
    var_f0_18 = M2C_FIELD(arg1, f32 *, 0x218);
block_287:
    M2C_FIELD(arg0, f32 *, 0x218) = var_f0_18;
    if (func_0019F108(D_004E88B0) == 0) {
        goto block_290;
    }
    var_f0_19 = low_float(func_0019F128(D_004E88C0));
    goto block_292;
block_290:
    var_f0_19 = 0;
    if (arg1 == 0) {
        goto block_292;
    }
    var_f0_19 = M2C_FIELD(arg1, f32 *, 0x21C);
block_292:
    M2C_FIELD(arg0, f32 *, 0x21C) = var_f0_19;
    if (func_0019F108(D_004E88D0) == 0) {
        goto block_294;
    }
    var_v0_44 = low_word(func_0019F128(D_004E88E0));
    goto block_296;
block_294:
    var_v0_44 = 0;
    if (arg1 == 0) {
        goto block_296;
    }
    var_v0_44 = M2C_FIELD(arg1, s32 *, 0x220);
block_296:
    M2C_FIELD(arg0, s32 *, 0x220) = var_v0_44;
    if (func_0019F108(D_004E88F0) == 0) {
        goto block_298;
    }
    var_v0_45 = low_word(func_0019F128(D_004E8900));
    goto block_300;
block_298:
    var_v0_45 = -1;
    if (arg1 == 0) {
        goto block_300;
    }
    var_v0_45 = M2C_FIELD(arg1, s32 *, 0x224);
block_300:
    M2C_FIELD(arg0, s32 *, 0x224) = var_v0_45;
    if (func_0019F108(D_004E8910) == 0) {
        goto block_302;
    }
    var_v0_46 = low_word(func_0019F128(D_004E8920));
    goto block_304;
block_302:
    var_v0_46 = -1;
    if (arg1 == 0) {
        goto block_304;
    }
    var_v0_46 = M2C_FIELD(arg1, s32 *, 0x228);
block_304:
    M2C_FIELD(arg0, s32 *, 0x228) = var_v0_46;
    if (func_0019F108(D_004E8930) == 0) {
        goto block_306;
    }
    var_v0_47 = low_word(func_0019F128(D_004E8940));
    goto block_308;
block_306:
    var_v0_47 = 0;
    if (arg1 == 0) {
        goto block_308;
    }
    var_v0_47 = M2C_FIELD(arg1, s32 *, 0x22C);
block_308:
    M2C_FIELD(arg0, s32 *, 0x22C) = var_v0_47;
    if (func_0019F108(D_004E8950) == 0) {
        goto block_311;
    }
    var_f0_20 = low_float(func_0019F128(D_004E8960));
    goto block_313;
block_311:
    var_f0_20 = 0;
    if (arg1 == 0) {
        goto block_313;
    }
    var_f0_20 = M2C_FIELD(arg1, f32 *, 0x230);
block_313:
    M2C_FIELD(arg0, f32 *, 0x230) = var_f0_20;
    if (func_0019F108(D_004E8970) == 0) {
        goto block_316;
    }
    var_f0_21 = low_float(func_0019F128(D_004E8980));
    goto block_318;
block_316:
    var_f0_21 = 0;
    if (arg1 == 0) {
        goto block_318;
    }
    var_f0_21 = M2C_FIELD(arg1, f32 *, 0x234);
block_318:
    M2C_FIELD(arg0, f32 *, 0x234) = var_f0_21;
    if (func_0019F108(D_004E8990) == 0) {
        goto block_320;
    }
    var_v0_48 = low_word(func_0019F128(D_004E89A0));
    goto block_322;
block_320:
    var_v0_48 = 0;
    if (arg1 == 0) {
        goto block_322;
    }
    var_v0_48 = M2C_FIELD(arg1, s32 *, 0x238);
block_322:
    M2C_FIELD(arg0, s32 *, 0x238) = var_v0_48;
    if (func_0019F108(D_004E89B0) == 0) {
        goto block_324;
    }
    var_v0_49 = low_word(func_0019F128(D_004E89C0));
    goto block_326;
block_324:
    var_v0_49 = 0;
    if (arg1 == 0) {
        goto block_326;
    }
    var_v0_49 = M2C_FIELD(arg1, s32 *, 0x23C);
block_326:
    M2C_FIELD(arg0, s32 *, 0x23C) = var_v0_49;
    if (func_0019F108(D_004E89D0) == 0) {
        goto block_329;
    }
    var_f0_22 = low_float(func_0019F128(D_004E89E0));
    goto block_331;
block_329:
    var_f0_22 = 0;
    if (arg1 == 0) {
        goto block_331;
    }
    var_f0_22 = M2C_FIELD(arg1, f32 *, 0x240);
block_331:
    M2C_FIELD(arg0, f32 *, 0x240) = var_f0_22;
    if (func_0019F108(D_004E89F0) == 0) {
        goto block_334;
    }
    var_v0_50 = func_0019F128(D_004E8A00);
    goto block_336;
block_334:
    var_v0_50 = 0;
    if (arg1 == 0) {
        goto block_336;
    }
    var_v0_50 = M2C_FIELD(arg1, s128 *, 0x250);
block_336:
    M2C_FIELD(arg0, s128 *, 0x250) = var_v0_50;
    if (func_0019F108(D_004E8A10) == 0) {
        goto block_338;
    }
    var_v0_51 = low_word(func_0019F128(D_004E8A20));
    goto block_340;
block_338:
    var_v0_51 = -1;
    if (arg1 == 0) {
        goto block_340;
    }
    var_v0_51 = M2C_FIELD(arg1, s32 *, 0x260);
block_340:
    M2C_FIELD(arg0, s32 *, 0x260) = var_v0_51;
    if (func_0019F108(D_004E8A30) == 0) {
        goto block_342;
    }
    var_v0_52 = low_word(func_0019F128(D_004E8A40));
    goto block_344;
block_342:
    var_v0_52 = -1;
    if (arg1 == 0) {
        goto block_344;
    }
    var_v0_52 = M2C_FIELD(arg1, s32 *, 0x264);
block_344:
    M2C_FIELD(arg0, s32 *, 0x264) = var_v0_52;
    if (func_0019F108(D_004E8A50) == 0) {
        goto block_346;
    }
    var_v0_53 = low_word(func_0019F128(D_004E8A60));
    goto block_348;
block_346:
    var_v0_53 = 0;
    if (arg1 == 0) {
        goto block_348;
    }
    var_v0_53 = M2C_FIELD(arg1, s32 *, 0x268);
block_348:
    M2C_FIELD(arg0, s32 *, 0x268) = var_v0_53;
    if (func_0019F108(D_004E8A70) == 0) {
        goto block_351;
    }
    var_f0_23 = low_float(func_0019F128(D_004E8A80));
    goto block_353;
block_351:
    var_f0_23 = 0;
    if (arg1 == 0) {
        goto block_353;
    }
    var_f0_23 = M2C_FIELD(arg1, f32 *, 0x26C);
block_353:
    M2C_FIELD(arg0, f32 *, 0x26C) = var_f0_23;
    if (func_0019F108(D_004E8A90) == 0) {
        goto block_356;
    }
    var_f0_24 = low_float(func_0019F128(D_004E8AA0));
    goto block_358;
block_356:
    var_f0_24 = 0;
    if (arg1 == 0) {
        goto block_358;
    }
    var_f0_24 = M2C_FIELD(arg1, f32 *, 0x270);
block_358:
    M2C_FIELD(arg0, f32 *, 0x270) = var_f0_24;
    if (func_0019F108(D_004E8AB0) == 0) {
        goto block_360;
    }
    var_v0_54 = low_word(func_0019F128(D_004E8AC0));
    goto block_362;
block_360:
    var_v0_54 = 0;
    if (arg1 == 0) {
        goto block_362;
    }
    var_v0_54 = M2C_FIELD(arg1, s32 *, 0x274);
block_362:
    M2C_FIELD(arg0, s32 *, 0x274) = var_v0_54;
    if (func_0019F108(D_004E8AD0) == 0) {
        goto block_365;
    }
    var_v0_55 = func_0019F128(D_004E8AE0);
    goto block_370;
block_365:
    if (arg1 != 0) {
        goto block_367;
    }
    goto block_369;
block_367:
    var_v0_55 = M2C_FIELD(arg1, s128 *, 0x280);
    goto block_370;
block_369:
    var_v0_55 = D_004E8AF0;
block_370:
    M2C_FIELD(arg0, s128 *, 0x280) = var_v0_55;
    if (func_0019F108(D_004E8B00) == 0) {
        goto block_373;
    }
    var_v0_56 = low_word(func_0019F128(D_004E8B10));
    goto block_375;
block_373:
    var_v0_56 = -1;
    if (arg1 == 0) {
        goto block_375;
    }
    var_v0_56 = M2C_FIELD(arg1, s32 *, 0x290);
block_375:
    M2C_FIELD(arg0, s32 *, 0x290) = var_v0_56;
    if (func_0019F108(D_004E8B20) == 0) {
        goto block_377;
    }
    var_v0_57 = low_word(func_0019F128(D_004E8B30));
    goto block_379;
block_377:
    var_v0_57 = -1;
    if (arg1 == 0) {
        goto block_379;
    }
    var_v0_57 = M2C_FIELD(arg1, s32 *, 0x294);
block_379:
    M2C_FIELD(arg0, s32 *, 0x294) = var_v0_57;
    if (func_0019F108(D_004E8B40) == 0) {
        goto block_381;
    }
    var_v0_58 = low_word(func_0019F128(D_004E8B50));
    goto block_383;
block_381:
    var_v0_58 = 0;
    if (arg1 == 0) {
        goto block_383;
    }
    var_v0_58 = M2C_FIELD(arg1, s32 *, 0x298);
block_383:
    M2C_FIELD(arg0, s32 *, 0x298) = var_v0_58;
    if (func_0019F108(D_004E8B60) == 0) {
        goto block_386;
    }
    var_f0_25 = low_float(func_0019F128(D_004E8B70));
    goto block_388;
block_386:
    var_f0_25 = 0;
    if (arg1 == 0) {
        goto block_388;
    }
    var_f0_25 = M2C_FIELD(arg1, f32 *, 0x29C);
block_388:
    M2C_FIELD(arg0, f32 *, 0x29C) = var_f0_25;
    if (func_0019F108(D_004E8B80) == 0) {
        goto block_391;
    }
    var_f0_26 = low_float(func_0019F128(D_004E8B90));
    goto block_393;
block_391:
    var_f0_26 = 0;
    if (arg1 == 0) {
        goto block_393;
    }
    var_f0_26 = M2C_FIELD(arg1, f32 *, 0x2A0);
block_393:
    M2C_FIELD(arg0, f32 *, 0x2A0) = var_f0_26;
    if (func_0019F108(D_004E8BA0) == 0) {
        goto block_395;
    }
    var_v0_59 = low_word(func_0019F128(D_004E8BB0));
    goto block_397;
block_395:
    var_v0_59 = 0;
    if (arg1 == 0) {
        goto block_397;
    }
    var_v0_59 = M2C_FIELD(arg1, s32 *, 0x2A4);
block_397:
    M2C_FIELD(arg0, s32 *, 0x2A4) = var_v0_59;
    if (func_0019F108(D_004E8BC0) == 0) {
        goto block_400;
    }
    var_f0_27 = low_float(func_0019F128(D_004E8BD0));
    goto block_402;
block_400:
    var_f0_27 = 0;
    if (arg1 == 0) {
        goto block_402;
    }
    var_f0_27 = M2C_FIELD(arg1, f32 *, 0x2A8);
block_402:
    M2C_FIELD(arg0, f32 *, 0x2A8) = var_f0_27;
    if (func_0019F108(D_004E8BE0) == 0) {
        goto block_405;
    }
    var_f0_28 = low_float(func_0019F128(D_004E8BF0));
    goto block_407;
block_405:
    var_f0_28 = 0;
    if (arg1 == 0) {
        goto block_407;
    }
    var_f0_28 = M2C_FIELD(arg1, f32 *, 0x2AC);
block_407:
    M2C_FIELD(arg0, f32 *, 0x2AC) = var_f0_28;
    if (func_0019F108(D_004E8C00) == 0) {
        goto block_409;
    }
    var_v0_60 = low_word(func_0019F128(D_004E8C10));
    goto block_411;
block_409:
    var_v0_60 = 0;
    if (arg1 == 0) {
        goto block_411;
    }
    var_v0_60 = M2C_FIELD(arg1, s32 *, 0x2B0);
block_411:
    M2C_FIELD(arg0, s32 *, 0x2B0) = var_v0_60;
    if (func_0019F108(D_004E8C20) == 0) {
        goto block_413;
    }
    var_v0_61 = low_word(func_0019F128(D_004E8C30));
    goto block_415;
block_413:
    var_v0_61 = 0;
    if (arg1 == 0) {
        goto block_415;
    }
    var_v0_61 = M2C_FIELD(arg1, s32 *, 0x2B4);
block_415:
    M2C_FIELD(arg0, s32 *, 0x2B4) = var_v0_61;
    if (func_0019F108(D_004E8C40) == 0) {
        goto block_418;
    }
    var_v0_62 = func_0019F128(D_004E8C50);
    goto block_423;
block_418:
    if (arg1 != 0) {
        goto block_420;
    }
    goto block_422;
block_420:
    var_v0_62 = M2C_FIELD(arg1, s128 *, 0x2C0);
    goto block_423;
block_422:
    var_v0_62 = D_004E8C60;
block_423:
    M2C_FIELD(arg0, s128 *, 0x2C0) = var_v0_62;
    if (func_0019F108(D_004E8C70) == 0) {
        goto block_426;
    }
    var_v0_63 = low_word(func_0019F128(D_004E8C80));
    goto block_428;
block_426:
    var_v0_63 = -1;
    if (arg1 == 0) {
        goto block_428;
    }
    var_v0_63 = M2C_FIELD(arg1, s32 *, 0x2D0);
block_428:
    M2C_FIELD(arg0, s32 *, 0x2D0) = var_v0_63;
    if (func_0019F108(D_004E8C90) == 0) {
        goto block_430;
    }
    var_v0_64 = low_word(func_0019F128(D_004E8CA0));
    goto block_432;
block_430:
    var_v0_64 = -1;
    if (arg1 == 0) {
        goto block_432;
    }
    var_v0_64 = M2C_FIELD(arg1, s32 *, 0x2D4);
block_432:
    M2C_FIELD(arg0, s32 *, 0x2D4) = var_v0_64;
    if (func_0019F108(D_004E8CB0) == 0) {
        goto block_434;
    }
    var_v0_65 = low_word(func_0019F128(D_004E8CC0));
    goto block_436;
block_434:
    var_v0_65 = 0;
    if (arg1 == 0) {
        goto block_436;
    }
    var_v0_65 = M2C_FIELD(arg1, s32 *, 0x2D8);
block_436:
    M2C_FIELD(arg0, s32 *, 0x2D8) = var_v0_65;
    if (func_0019F108(D_004E8CD0) == 0) {
        goto block_439;
    }
    var_f0_29 = low_float(func_0019F128(D_004E8CE0));
    goto block_441;
block_439:
    var_f0_29 = 0;
    if (arg1 == 0) {
        goto block_441;
    }
    var_f0_29 = M2C_FIELD(arg1, f32 *, 0x2DC);
block_441:
    M2C_FIELD(arg0, f32 *, 0x2DC) = var_f0_29;
    if (func_0019F108(D_004E8CF0) == 0) {
        goto block_444;
    }
    var_f0_30 = low_float(func_0019F128(D_004E8D00));
    goto block_446;
block_444:
    var_f0_30 = 0;
    if (arg1 == 0) {
        goto block_446;
    }
    var_f0_30 = M2C_FIELD(arg1, f32 *, 0x2E0);
block_446:
    M2C_FIELD(arg0, f32 *, 0x2E0) = var_f0_30;
    if (func_0019F108(D_004E8D10) == 0) {
        goto block_448;
    }
    var_v0_66 = low_word(func_0019F128(D_004E8D20));
    goto block_450;
block_448:
    var_v0_66 = 0;
    if (arg1 == 0) {
        goto block_450;
    }
    var_v0_66 = M2C_FIELD(arg1, s32 *, 0x2E4);
block_450:
    M2C_FIELD(arg0, s32 *, 0x2E4) = var_v0_66;
    if (func_0019F108(D_004E8D30) == 0) {
        goto block_452;
    }
    var_v0_67 = low_word(func_0019F128(D_004E8D40));
    goto block_454;
block_452:
    var_v0_67 = 0;
    if (arg1 == 0) {
        goto block_454;
    }
    var_v0_67 = M2C_FIELD(arg1, s32 *, 0x2E8);
block_454:
    M2C_FIELD(arg0, s32 *, 0x2E8) = var_v0_67;
    if (func_0019F108(D_004E8D50) == 0) {
        goto block_457;
    }
    var_v0_68 = func_0019F128(D_004E8D60);
    goto block_462;
block_457:
    if (arg1 != 0) {
        goto block_459;
    }
    goto block_461;
block_459:
    var_v0_68 = M2C_FIELD(arg1, s128 *, 0x2F0);
    goto block_462;
block_461:
    var_v0_68 = D_004E8D70;
block_462:
    M2C_FIELD(arg0, s128 *, 0x2F0) = var_v0_68;
    if (func_0019F108(D_004E8D80) == 0) {
        goto block_465;
    }
    var_v0_69 = low_word(func_0019F128(D_004E8D90));
    goto block_467;
block_465:
    var_v0_69 = -1;
    if (arg1 == 0) {
        goto block_467;
    }
    var_v0_69 = M2C_FIELD(arg1, s32 *, 0x300);
block_467:
    M2C_FIELD(arg0, s32 *, 0x300) = var_v0_69;
    if (func_0019F108(D_004E8DA0) == 0) {
        goto block_469;
    }
    var_v0_70 = low_word(func_0019F128(D_004E8DB0));
    goto block_471;
block_469:
    var_v0_70 = -1;
    if (arg1 == 0) {
        goto block_471;
    }
    var_v0_70 = M2C_FIELD(arg1, s32 *, 0x304);
block_471:
    M2C_FIELD(arg0, s32 *, 0x304) = var_v0_70;
    if (func_0019F108(D_004E8DC0) == 0) {
        goto block_473;
    }
    var_v0_71 = low_word(func_0019F128(D_004E8DD0));
    goto block_475;
block_473:
    var_v0_71 = 0;
    if (arg1 == 0) {
        goto block_475;
    }
    var_v0_71 = M2C_FIELD(arg1, s32 *, 0x308);
block_475:
    M2C_FIELD(arg0, s32 *, 0x308) = var_v0_71;
    if (func_0019F108(D_004E8DE0) == 0) {
        goto block_478;
    }
    var_f0_31 = low_float(func_0019F128(D_004E8DF0));
    goto block_480;
block_478:
    var_f0_31 = 0;
    if (arg1 == 0) {
        goto block_480;
    }
    var_f0_31 = M2C_FIELD(arg1, f32 *, 0x30C);
block_480:
    M2C_FIELD(arg0, f32 *, 0x30C) = var_f0_31;
    if (func_0019F108(D_004E8E00) == 0) {
        goto block_483;
    }
    var_f0_32 = low_float(func_0019F128(D_004E8E10));
    goto block_485;
block_483:
    var_f0_32 = 0;
    if (arg1 == 0) {
        goto block_485;
    }
    var_f0_32 = M2C_FIELD(arg1, f32 *, 0x310);
block_485:
    M2C_FIELD(arg0, f32 *, 0x310) = var_f0_32;
    if (func_0019F108(D_004E8E20) == 0) {
        goto block_487;
    }
    var_v0_72 = low_word(func_0019F128(D_004E8E30));
    goto block_489;
block_487:
    var_v0_72 = 0;
    if (arg1 == 0) {
        goto block_489;
    }
    var_v0_72 = M2C_FIELD(arg1, s32 *, 0x314);
block_489:
    M2C_FIELD(arg0, s32 *, 0x314) = var_v0_72;
    if (func_0019F108(D_004E8E40) == 0) {
        goto block_492;
    }
    var_v0_73 = func_0019F128(D_004E8E50);
    goto block_497;
block_492:
    if (arg1 != 0) {
        goto block_494;
    }
    goto block_496;
block_494:
    var_v0_73 = M2C_FIELD(arg1, s128 *, 0x320);
    goto block_497;
block_496:
    var_v0_73 = D_004E8E60;
block_497:
    M2C_FIELD(arg0, s128 *, 0x320) = var_v0_73;
    if (func_0019F108(D_004E8E70) == 0) {
        goto block_500;
    }
    var_v0_74 = low_word(func_0019F128(D_004E8E80));
    goto block_502;
block_500:
    var_v0_74 = -1;
    if (arg1 == 0) {
        goto block_502;
    }
    var_v0_74 = M2C_FIELD(arg1, s32 *, 0x330);
block_502:
    M2C_FIELD(arg0, s32 *, 0x330) = var_v0_74;
    if (func_0019F108(D_004E8E90) == 0) {
        goto block_504;
    }
    var_v0_75 = low_word(func_0019F128(D_004E8EA0));
    goto block_506;
block_504:
    var_v0_75 = -1;
    if (arg1 == 0) {
        goto block_506;
    }
    var_v0_75 = M2C_FIELD(arg1, s32 *, 0x334);
block_506:
    M2C_FIELD(arg0, s32 *, 0x334) = var_v0_75;
    if (func_0019F108(D_004E8EB0) == 0) {
        goto block_509;
    }
    var_v0_76 = func_0019F128(D_004E8EC0);
    goto block_514;
block_509:
    if (arg1 != 0) {
        goto block_511;
    }
    goto block_513;
block_511:
    var_v0_76 = M2C_FIELD(arg1, s128 *, 0x340);
    goto block_514;
block_513:
    var_v0_76 = D_004E8ED0;
block_514:
    M2C_FIELD(arg0, s128 *, 0x340) = var_v0_76;
    if (func_0019F108(D_004E8EE0) == 0) {
        goto block_517;
    }
    var_v0_77 = low_word(func_0019F128(D_004E8EF0));
    goto block_519;
block_517:
    var_v0_77 = -1;
    if (arg1 == 0) {
        goto block_519;
    }
    var_v0_77 = M2C_FIELD(arg1, s32 *, 0x350);
block_519:
    M2C_FIELD(arg0, s32 *, 0x350) = var_v0_77;
    if (func_0019F108(D_004E8F00) == 0) {
        goto block_521;
    }
    var_v0_78 = low_word(func_0019F128(D_004E8F10));
    goto block_523;
block_521:
    var_v0_78 = -1;
    if (arg1 == 0) {
        goto block_523;
    }
    var_v0_78 = M2C_FIELD(arg1, s32 *, 0x354);
block_523:
    M2C_FIELD(arg0, s32 *, 0x354) = var_v0_78;
    if (func_0019F108(D_004E8F20) == 0) {
        goto block_525;
    }
    var_v0_79 = low_word(func_0019F128(D_004E8F30));
    goto block_527;
block_525:
    var_v0_79 = 1;
    if (arg1 == 0) {
        goto block_527;
    }
    var_v0_79 = M2C_FIELD(arg1, s32 *, 0x358);
block_527:
    M2C_FIELD(arg0, s32 *, 0x358) = var_v0_79;
    if (func_0019F108(D_004E8F40) == 0) {
        goto block_530;
    }
    var_v0_80 = func_0019F128(D_004E8F50);
    goto block_535;
block_530:
    if (arg1 != 0) {
        goto block_532;
    }
    goto block_534;
block_532:
    var_v0_80 = M2C_FIELD(arg1, s128 *, 0x360);
    goto block_535;
block_534:
    var_v0_80 = D_004E8F60;
block_535:
    M2C_FIELD(arg0, s128 *, 0x360) = var_v0_80;
    if (func_0019F108(D_004E8F70) == 0) {
        goto block_538;
    }
    var_v0_81 = low_word(func_0019F128(D_004E8F80));
    goto block_540;
block_538:
    var_v0_81 = -1;
    if (arg1 == 0) {
        goto block_540;
    }
    var_v0_81 = M2C_FIELD(arg1, s32 *, 0x370);
block_540:
    M2C_FIELD(arg0, s32 *, 0x370) = var_v0_81;
    if (func_0019F108(D_004E8F90) == 0) {
        goto block_542;
    }
    var_v0_82 = low_word(func_0019F128(D_004E8FA0));
    goto block_544;
block_542:
    var_v0_82 = -1;
    if (arg1 == 0) {
        goto block_544;
    }
    var_v0_82 = M2C_FIELD(arg1, s32 *, 0x374);
block_544:
    M2C_FIELD(arg0, s32 *, 0x374) = var_v0_82;
    return;
}
