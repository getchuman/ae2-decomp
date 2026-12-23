#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0019F030(s32);
void func_0019F088(s32);
s32 func_0019F108(s128);
s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
s32 func_002F9FB8(s32, s32);
void func_002F9FE8(s32);
extern s128 D_00520B40;
extern s128 D_00520B50;
extern s128 D_00520B60;
extern s128 D_00520B70;
extern s128 D_00520B80;
extern s128 D_00520B90;
extern s128 D_00520BA0;
extern s128 D_00520BB0;
extern s128 D_00520BC0;
extern s128 D_00520BD0;
extern s128 D_00520BE0;
extern s128 D_00520BF0;
extern s128 D_00520C00;
extern s128 D_00520C10;
extern s128 D_00520C20;
extern s128 D_00520C30;
extern s128 D_00520C40;
extern s128 D_00520C50;
extern s128 D_00520C60;
extern s128 D_00520C70;
extern s128 D_00520C80;
extern s128 D_00520C90;
extern s128 D_00520CA0;
extern s128 D_00520CB0;
extern s128 D_00520CC0;
extern s128 D_00520CD0;
extern s128 D_00520CE0;
extern s128 D_00520CF0;
extern s128 D_00520D00;
extern s128 D_00520D10;
extern s128 D_00520D20;
extern s128 D_00520D30;
extern s128 D_00520D40;
extern s128 D_00520D50;
extern s128 D_00520D60;
extern s128 D_00520D70;
extern s128 D_00520D80;
extern s128 D_00520D90;
extern s128 D_00520DA0;
extern s128 D_00520DB0;
extern s128 D_00520DC0;
extern s128 D_00520DD0;
extern s128 D_00520DE0;
extern s128 D_00520DF0;
extern s128 D_00520E00;
extern s128 D_00520E10;
extern s128 D_00520E20;
extern s128 D_00520E30;
extern s128 D_00520E40;
extern s128 D_00520E50;
extern s128 D_00520E60;
extern s128 D_00520E70;
extern s128 D_00520E80;
extern s128 D_00520E90;
extern s128 D_00520EA0;
extern s128 D_00520EB0;
extern s128 D_00520EC0;
extern s128 D_00520ED0;
extern s128 D_00520EE0;
extern s128 D_00520EF0;
extern s128 D_00520F00;
extern s128 D_00520F10;
extern s128 D_00520F20;
extern s128 D_00520F30;
extern s128 D_00520F40;
extern s128 D_00520F50;
extern s128 D_00520F60;
extern s128 D_00520F70;
extern s128 D_00520F80;
extern s128 D_00520F90;
extern s128 D_00520FA0;
extern s128 D_00520FB0;
extern s128 D_00520FC0;
extern s128 D_00520FD0;
extern s128 D_00520FE0;
extern s128 D_00520FF0;
extern s128 D_00521000;
extern s128 D_00521010;
extern s128 D_00521020;
extern s128 D_00521030;
extern s128 D_00521040;
extern s128 D_00521050;
extern s128 D_00521060;
extern s128 D_00521070;
extern s128 D_00521080;
extern s128 D_00521090;
extern s128 D_005210A0;
extern s128 D_005210B0;
extern s128 D_005210C0;
extern s128 D_005210D0;
extern s128 D_005210E0;
extern s128 D_005210F0;
extern s128 D_00521100;
extern s128 D_00521110;
extern s128 D_00521120;
extern s128 D_00521130;
extern s128 D_00521140;
extern s128 D_00521150;
extern s128 D_00521160;
extern s128 D_00521170;
extern s128 D_00521180;
extern s128 D_00521190;
extern s128 D_005211A0;
extern s128 D_005211B0;
extern s128 D_005211C0;
extern s128 D_005211D0;
extern s128 D_005211E0;
extern s128 D_005211F0;
extern s128 D_00521200;
extern s128 D_00521210;
extern s128 D_00521220;
extern s128 D_00521230;
extern s128 D_00521240;
extern s128 D_00521250;
extern s128 D_00521260;
extern s128 D_00521270;
extern s128 D_00521280;
extern s128 D_00521290;
extern s128 D_005212A0;
extern s128 D_005212B0;
extern s128 D_005212C0;
extern s128 D_005212D0;
extern s128 D_005212E0;
extern s128 D_005212F0;
extern s128 D_00521300;
extern s128 D_00521310;
extern s128 D_00521320;
extern s128 D_00521330;
extern s128 D_00521340;
extern s128 D_00521350;
extern s128 D_00521360;
extern s128 D_00521370;
extern s128 D_00521380;
extern s128 D_00521390;
extern s128 D_005213A0;
extern s128 D_005213B0;
extern s128 D_005213C0;
extern s128 D_005213D0;
extern s128 D_005213E0;
extern s128 D_005213F0;
extern s128 D_00521400;
extern s128 D_00521410;
extern s128 D_00521420;
extern s128 D_00521430;
extern s128 D_00521440;
extern s128 D_00521450;
extern s128 D_00521460;
extern s128 D_00521470;
extern s128 D_00521480;
extern s128 D_00521490;
extern s128 D_005214A0;
extern s128 D_005214B0;
extern s128 D_005214C0;
extern s128 D_005214D0;
extern s128 D_005214E0;
extern s128 D_005214F0;
extern s128 D_00521500;
extern s128 D_00521510;
extern s128 D_00521520;
extern s128 D_00521530;
extern s128 D_00521540;
extern s128 D_00521550;
extern s128 D_00521560;
extern s128 D_00521570;
extern s128 D_00521580;
extern s128 D_00521590;
extern s128 D_005215A0;
extern s128 D_005215B0;
extern s128 D_005215C0;
extern s128 D_005215D0;
extern s128 D_005215E0;
extern s128 D_005215F0;

void func_002DFDE8(s32 arg0, s32 arg1, s32 arg2) {
    s128 var_s0;
    s128 var_v0;
    s128 var_v0_2;
    s128 var_v0_3;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;

    var_s1 = arg2;
    var_s3 = func_002F9FB8(arg0, arg1);
    var_s2 = func_0019F030(var_s3);
    func_0019F300(var_s2, D_00520B40, M2C_FIELD(var_s1, s128 *, 0));
    func_0019F340();
    M2C_FIELD(var_s1, s32 *, 0x10) = low_word(func_0019F128(D_00520B50));
    M2C_FIELD(var_s1, s32 *, 0x18) = low_word(func_0019F128(D_00520B60));
    M2C_FIELD(var_s1, s32 *, 0x1C) = low_word(func_0019F128(D_00520B70));
    M2C_FIELD(var_s1, s32 *, 0x14) = low_word(func_0019F128(D_00520B80));
    M2C_FIELD(var_s1, s32 *, 0x20) = low_word(func_0019F128(D_00520B90));
    M2C_FIELD(var_s1, s32 *, 0x24) = low_word(func_0019F128(D_00520BA0));
    var_s0 = D_00520BB0;
    if (func_0019F108(var_s0) != 0) {
        var_v0 = func_0019F128(var_s0);
    } else {
        var_v0 = 0;
    }
    M2C_FIELD(var_s1, s32 *, 0x28) = low_word(var_v0);
    var_s0 = D_00520BC0;
    if (func_0019F108(var_s0) != 0) {
        var_v0_2 = func_0019F128(var_s0);
    } else {
        var_v0_2 = 0x7F;
    }
    M2C_FIELD(var_s1, s32 *, 0x2C) = low_word(var_v0_2);
    M2C_FIELD(var_s1, s32 *, 0x30) = low_word(func_0019F128(D_00520BD0));
    M2C_FIELD(var_s1, s32 *, 0x34) = low_word(func_0019F128(D_00520BE0));
    M2C_FIELD(var_s1, s32 *, 0x38) = low_word(func_0019F128(D_00520BF0));
    if (func_0019F108(D_00520C00) != 0) {
        M2C_FIELD(var_s1, s32 *, 0x3C) = low_word(func_0019F128(D_00520C10));
    }
    if (func_0019F108(D_00520C20) != 0) {
        M2C_FIELD(var_s1, s32 *, 0x40) = low_word(func_0019F128(D_00520C30));
    }
    M2C_FIELD(var_s1, s32 *, 0x44) = low_word(func_0019F128(D_00520C40));
    M2C_FIELD(var_s1, s32 *, 0x48) = low_word(func_0019F128(D_00520C50));
    M2C_FIELD(var_s1, s32 *, 0x4C) = low_word(func_0019F128(D_00520C60));
    M2C_FIELD(var_s1, s32 *, 0x50) = low_word(func_0019F128(D_00520C70));
    M2C_FIELD(var_s1, s32 *, 0x54) = low_word(func_0019F128(D_00520C80));
    M2C_FIELD(var_s1, s32 *, 0x58) = low_word(func_0019F128(D_00520C90));
    M2C_FIELD(var_s1, s32 *, 0x5C) = low_word(func_0019F128(D_00520CA0));
    M2C_FIELD(var_s1, s32 *, 0x60) = low_word(func_0019F128(D_00520CB0));
    M2C_FIELD(var_s1, s32 *, 0x64) = low_word(func_0019F128(D_00520CC0));
    M2C_FIELD(var_s1, s32 *, 0x68) = low_word(func_0019F128(D_00520CD0));
    M2C_FIELD(var_s1, s32 *, 0x6C) = low_word(func_0019F128(D_00520CE0));
    M2C_FIELD(var_s1, s32 *, 0x70) = low_word(func_0019F128(D_00520CF0));
    M2C_FIELD(var_s1, s32 *, 0x74) = low_word(func_0019F128(D_00520D00));
    M2C_FIELD(var_s1, s32 *, 0x78) = low_word(func_0019F128(D_00520D10));
    M2C_FIELD(var_s1, s32 *, 0x7C) = low_word(func_0019F128(D_00520D20));
    M2C_FIELD(var_s1, f32 *, 0x80) = low_float((func_0019F128(D_00520D30)));
    M2C_FIELD(var_s1, f32 *, 0x84) = low_float((func_0019F128(D_00520D40)));
    M2C_FIELD(var_s1, s32 *, 0x88) = low_word(func_0019F128(D_00520D50));
    M2C_FIELD(var_s1, s32 *, 0x8C) = low_word(func_0019F128(D_00520D60));
    M2C_FIELD(var_s1, f32 *, 0x90) = low_float((func_0019F128(D_00520D70)));
    M2C_FIELD(var_s1, f32 *, 0x94) = low_float((func_0019F128(D_00520D80)));
    M2C_FIELD(var_s1, s32 *, 0x98) = low_word(func_0019F128(D_00520D90));
    M2C_FIELD(var_s1, s32 *, 0x9C) = low_word(func_0019F128(D_00520DA0));
    M2C_FIELD(var_s1, f32 *, 0xA0) = low_float((func_0019F128(D_00520DB0)));
    M2C_FIELD(var_s1, f32 *, 0xA4) = low_float((func_0019F128(D_00520DC0)));
    M2C_FIELD(var_s1, s32 *, 0xA8) = low_word(func_0019F128(D_00520DD0));
    M2C_FIELD(var_s1, s32 *, 0xAC) = low_word(func_0019F128(D_00520DE0));
    M2C_FIELD(var_s1, s32 *, 0xB0) = low_word(func_0019F128(D_00520DF0));
    M2C_FIELD(var_s1, s32 *, 0xB4) = low_word(func_0019F128(D_00520E00));
    M2C_FIELD(var_s1, s32 *, 0xB8) = low_word(func_0019F128(D_00520E10));
    M2C_FIELD(var_s1, s32 *, 0xBC) = low_word(func_0019F128(D_00520E20));
    M2C_FIELD(var_s1, s32 *, 0xC0) = low_word(func_0019F128(D_00520E30));
    if (func_0019F108(D_00520E40) != 0) {
        M2C_FIELD(var_s1, s32 *, 0xC4) = low_word(func_0019F128(D_00520E50));
    }
    if (func_0019F108(D_00520E60) != 0) {
        M2C_FIELD(var_s1, s32 *, 0xC8) = low_word(func_0019F128(D_00520E70));
    }
    M2C_FIELD(var_s1, s32 *, 0xCC) = low_word(func_0019F128(D_00520E80));
    M2C_FIELD(var_s1, s32 *, 0xD0) = low_word(func_0019F128(D_00520E90));
    M2C_FIELD(var_s1, s32 *, 0xD4) = low_word(func_0019F128(D_00520EA0));
    M2C_FIELD(var_s1, s32 *, 0xD8) = low_word(func_0019F128(D_00520EB0));
    M2C_FIELD(var_s1, s32 *, 0xDC) = low_word(func_0019F128(D_00520EC0));
    M2C_FIELD(var_s1, s32 *, 0xE0) = low_word(func_0019F128(D_00520ED0));
    M2C_FIELD(var_s1, s32 *, 0xE4) = low_word(func_0019F128(D_00520EE0));
    M2C_FIELD(var_s1, s32 *, 0xE8) = low_word(func_0019F128(D_00520EF0));
    M2C_FIELD(var_s1, s32 *, 0xEC) = low_word(func_0019F128(D_00520F00));
    M2C_FIELD(var_s1, s32 *, 0xF0) = low_word(func_0019F128(D_00520F10));
    M2C_FIELD(var_s1, s32 *, 0xF4) = low_word(func_0019F128(D_00520F20));
    M2C_FIELD(var_s1, s32 *, 0xF8) = low_word(func_0019F128(D_00520F30));
    M2C_FIELD(var_s1, s32 *, 0xFC) = low_word(func_0019F128(D_00520F40));
    M2C_FIELD(var_s1, s32 *, 0x100) = low_word(func_0019F128(D_00520F50));
    M2C_FIELD(var_s1, s32 *, 0x104) = low_word(func_0019F128(D_00520F60));
    M2C_FIELD(var_s1, f32 *, 0x108) = low_float((func_0019F128(D_00520F70)));
    M2C_FIELD(var_s1, f32 *, 0x10C) = low_float((func_0019F128(D_00520F80)));
    M2C_FIELD(var_s1, s32 *, 0x110) = low_word(func_0019F128(D_00520F90));
    M2C_FIELD(var_s1, s32 *, 0x114) = low_word(func_0019F128(D_00520FA0));
    M2C_FIELD(var_s1, f32 *, 0x118) = low_float((func_0019F128(D_00520FB0)));
    M2C_FIELD(var_s1, f32 *, 0x11C) = low_float((func_0019F128(D_00520FC0)));
    M2C_FIELD(var_s1, s32 *, 0x120) = low_word(func_0019F128(D_00520FD0));
    M2C_FIELD(var_s1, s32 *, 0x124) = low_word(func_0019F128(D_00520FE0));
    M2C_FIELD(var_s1, f32 *, 0x128) = low_float((func_0019F128(D_00520FF0)));
    M2C_FIELD(var_s1, f32 *, 0x12C) = low_float((func_0019F128(D_00521000)));
    M2C_FIELD(var_s1, s32 *, 0x130) = low_word(func_0019F128(D_00521010));
    M2C_FIELD(var_s1, s32 *, 0x134) = low_word(func_0019F128(D_00521020));
    M2C_FIELD(var_s1, s32 *, 0x138) = low_word(func_0019F128(D_00521030));
    M2C_FIELD(var_s1, s32 *, 0x13C) = low_word(func_0019F128(D_00521040));
    M2C_FIELD(var_s1, s32 *, 0x140) = low_word(func_0019F128(D_00521050));
    M2C_FIELD(var_s1, s32 *, 0x144) = low_word(func_0019F128(D_00521060));
    M2C_FIELD(var_s1, s32 *, 0x148) = low_word(func_0019F128(D_00521070));
    M2C_FIELD(var_s1, s32 *, 0x14C) = low_word(func_0019F128(D_00521080));
    M2C_FIELD(var_s1, s32 *, 0x150) = low_word(func_0019F128(D_00521090));
    if (func_0019F108(D_005210A0) != 0) {
        M2C_FIELD(var_s1, s32 *, 0x154) = low_word(func_0019F128(D_005210B0));
    }
    if (func_0019F108(D_005210C0) != 0) {
        M2C_FIELD(var_s1, s32 *, 0x158) = low_word(func_0019F128(D_005210D0));
    }
    M2C_FIELD(var_s1, s32 *, 0x15C) = low_word(func_0019F128(D_005210E0));
    M2C_FIELD(var_s1, s32 *, 0x160) = low_word(func_0019F128(D_005210F0));
    M2C_FIELD(var_s1, s32 *, 0x164) = low_word(func_0019F128(D_00521100));
    M2C_FIELD(var_s1, s32 *, 0x168) = low_word(func_0019F128(D_00521110));
    M2C_FIELD(var_s1, s32 *, 0x16C) = low_word(func_0019F128(D_00521120));
    M2C_FIELD(var_s1, s32 *, 0x170) = low_word(func_0019F128(D_00521130));
    M2C_FIELD(var_s1, s32 *, 0x174) = low_word(func_0019F128(D_00521140));
    M2C_FIELD(var_s1, s32 *, 0x178) = low_word(func_0019F128(D_00521150));
    M2C_FIELD(var_s1, s32 *, 0x17C) = low_word(func_0019F128(D_00521160));
    M2C_FIELD(var_s1, s32 *, 0x180) = low_word(func_0019F128(D_00521170));
    M2C_FIELD(var_s1, s32 *, 0x184) = low_word(func_0019F128(D_00521180));
    M2C_FIELD(var_s1, s32 *, 0x188) = low_word(func_0019F128(D_00521190));
    M2C_FIELD(var_s1, s32 *, 0x18C) = low_word(func_0019F128(D_005211A0));
    M2C_FIELD(var_s1, s32 *, 0x190) = low_word(func_0019F128(D_005211B0));
    M2C_FIELD(var_s1, s32 *, 0x194) = low_word(func_0019F128(D_005211C0));
    M2C_FIELD(var_s1, f32 *, 0x198) = low_float((func_0019F128(D_005211D0)));
    M2C_FIELD(var_s1, f32 *, 0x19C) = low_float((func_0019F128(D_005211E0)));
    M2C_FIELD(var_s1, s32 *, 0x1A0) = low_word(func_0019F128(D_005211F0));
    M2C_FIELD(var_s1, s32 *, 0x1A4) = low_word(func_0019F128(D_00521200));
    M2C_FIELD(var_s1, f32 *, 0x1A8) = low_float((func_0019F128(D_00521210)));
    M2C_FIELD(var_s1, f32 *, 0x1AC) = low_float((func_0019F128(D_00521220)));
    M2C_FIELD(var_s1, s32 *, 0x1B0) = low_word(func_0019F128(D_00521230));
    M2C_FIELD(var_s1, s32 *, 0x1B4) = low_word(func_0019F128(D_00521240));
    M2C_FIELD(var_s1, f32 *, 0x1B8) = low_float((func_0019F128(D_00521250)));
    M2C_FIELD(var_s1, f32 *, 0x1BC) = low_float((func_0019F128(D_00521260)));
    M2C_FIELD(var_s1, s32 *, 0x1C0) = low_word(func_0019F128(D_00521270));
    M2C_FIELD(var_s1, s32 *, 0x1C4) = low_word(func_0019F128(D_00521280));
    M2C_FIELD(var_s1, s32 *, 0x1C8) = low_word(func_0019F128(D_00521290));
    M2C_FIELD(var_s1, s32 *, 0x1CC) = low_word(func_0019F128(D_005212A0));
    M2C_FIELD(var_s1, s32 *, 0x1D0) = low_word(func_0019F128(D_005212B0));
    M2C_FIELD(var_s1, s32 *, 0x1D4) = low_word(func_0019F128(D_005212C0));
    M2C_FIELD(var_s1, s32 *, 0x1D8) = low_word(func_0019F128(D_005212D0));
    M2C_FIELD(var_s1, s32 *, 0x1DC) = low_word(func_0019F128(D_005212E0));
    M2C_FIELD(var_s1, s32 *, 0x1E0) = low_word(func_0019F128(D_005212F0));
    M2C_FIELD(var_s1, s32 *, 0x1E4) = low_word(func_0019F128(D_00521300));
    M2C_FIELD(var_s1, s32 *, 0x1E8) = low_word(func_0019F128(D_00521310));
    M2C_FIELD(var_s1, s32 *, 0x1EC) = low_word(func_0019F128(D_00521320));
    M2C_FIELD(var_s1, s32 *, 0x1F0) = low_word(func_0019F128(D_00521330));
    if (func_0019F108(D_00521340) != 0) {
        M2C_FIELD(var_s1, s32 *, 0x1F4) = low_word(func_0019F128(D_00521350));
    }
    M2C_FIELD(var_s1, s32 *, 0x1F8) = low_word(func_0019F128(D_00521360));
    M2C_FIELD(var_s1, s32 *, 0x1FC) = low_word(func_0019F128(D_00521370));
    M2C_FIELD(var_s1, s32 *, 0x200) = low_word(func_0019F128(D_00521380));
    M2C_FIELD(var_s1, s32 *, 0x204) = low_word(func_0019F128(D_00521390));
    M2C_FIELD(var_s1, s32 *, 0x208) = low_word(func_0019F128(D_005213A0));
    M2C_FIELD(var_s1, s32 *, 0x20C) = low_word(func_0019F128(D_005213B0));
    if (func_0019F108(D_005213C0) != 0) {
        M2C_FIELD(var_s1, s32 *, 0x210) = low_word(func_0019F128(D_005213D0));
    }
    var_s0 = D_005213E0;
    if (func_0019F108(var_s0) != 0) {
        var_v0_3 = func_0019F128(var_s0);
    } else {
        var_v0_3 = 0x64;
    }
    M2C_FIELD(var_s1, s32 *, 0x218) = low_word(var_v0_3);
    if (func_0019F108(D_005213F0) != 0) {
        M2C_FIELD(var_s1, s32 *, 0x220) = low_word(func_0019F128(D_00521400));
    }
    if (func_0019F108(D_00521410) != 0) {
        M2C_FIELD(var_s1, s32 *, 0x224) = low_word(func_0019F128(D_00521420));
    }
    if (func_0019F108(D_00521430) != 0) {
        M2C_FIELD(var_s1, s32 *, 0x228) = low_word(func_0019F128(D_00521440));
    }
    if (func_0019F108(D_00521450) != 0) {
        M2C_FIELD(var_s1, s32 *, 0x22C) = low_word(func_0019F128(D_00521460));
    }
    if (func_0019F108(D_00521470) != 0) {
        M2C_FIELD(var_s1, s32 *, 0x230) = low_word(func_0019F128(D_00521480));
    }
    if (func_0019F108(D_00521490) != 0) {
        M2C_FIELD(var_s1, s32 *, 0x234) = low_word(func_0019F128(D_005214A0));
    }
    if (func_0019F108(D_005214B0) != 0) {
        M2C_FIELD(var_s1, s32 *, 0x238) = low_word(func_0019F128(D_005214C0));
    }
    M2C_FIELD(var_s1, s32 *, 0x244) = low_word(func_0019F128(D_005214D0));
    M2C_FIELD(var_s1, s32 *, 0x240) = low_word(func_0019F128(D_005214E0));
    M2C_FIELD(var_s1, s32 *, 0x248) = low_word(func_0019F128(D_005214F0));
    if (func_0019F108(D_00521500) != 0) {
        M2C_FIELD(var_s1, s32 *, 0x24C) = low_word(func_0019F128(D_00521510));
    }
    M2C_FIELD(var_s1, s32 *, 0x250) = low_word(func_0019F128(D_00521520));
    M2C_FIELD(var_s1, s32 *, 0x254) = low_word(func_0019F128(D_00521530));
    M2C_FIELD(var_s1, s32 *, 0x258) = low_word(func_0019F128(D_00521540));
    M2C_FIELD(var_s1, f32 *, 0x25C) = low_float((func_0019F128(D_00521550)));
    M2C_FIELD(var_s1, s32 *, 0x270) = low_word(func_0019F128(D_00521560));
    M2C_FIELD(var_s1, s32 *, 0x274) = low_word(func_0019F128(D_00521570));
    if (func_0019F108(D_00521580) != 0) {
        M2C_FIELD(var_s1, s32 *, 0x278) = low_word(func_0019F128(D_00521590));
    }
    M2C_FIELD(var_s1, s32 *, 0x27C) = low_word(func_0019F128(D_005215A0));
    M2C_FIELD(var_s1, s32 *, 0x280) = low_word(func_0019F128(D_005215B0));
    M2C_FIELD(var_s1, s32 *, 0x284) = low_word(func_0019F128(D_005215C0));
    M2C_FIELD(var_s1, s32 *, 0x288) = low_word(func_0019F128(D_005215D0));
    M2C_FIELD(var_s1, f32 *, 0x28C) = low_float((func_0019F128(D_005215E0)));
    M2C_FIELD(var_s1, f32 *, 0x290) = low_float((func_0019F128(D_005215F0)));
    func_0019F408();
    func_0019F088(var_s2);
    func_002F9FE8(var_s3);
}
