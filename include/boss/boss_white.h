#ifndef BOSS_BOSS_WHITE_H
#define BOSS_BOSS_WHITE_H

#include "mmi.h"

#include "common.h"

/* The fields with a name are settings that boss_white_create reads; their names are the original ones. The others are not known yet. */
typedef struct {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ s32 unkC;
    /* 0x010 */ f32 camMainRad;
    /* 0x014 */ f32 camMainHi;
    /* 0x018 */ f32 flowAng;
    /* 0x01C */ f32 flowR0;
    /* 0x020 */ f32 flowR1;
    /* 0x024 */ f32 flowH0;
    /* 0x028 */ f32 flowH1;
    /* 0x02C */ f32 jumpSpd;
    /* 0x030 */ f32 jumpGrav;
    /* 0x034 */ f32 escSpeed;
    /* 0x038 */ f32 escLow;
    /* 0x03C */ f32 escBrk;
    /* 0x040 */ f32 escLen;
    /* 0x044 */ f32 escAngSpd;
    /* 0x048 */ u32 escAccInt;
    /* 0x04C */ s32 missileInt;
    /* 0x050 */ s32 missileRate;
    /* 0x054 */ s32 bombInt;
    /* 0x058 */ s32 bombRate;
    /* 0x05C */ s32 afterDmg;
    /* 0x060 */ s128 unk60;
    /* 0x070 */ s128 unk70;
    /* 0x080 */ s128 unk80;
    /* 0x090 */ s128 unk90;
    /* 0x0A0 */ s128 unkA0;
    /* 0x0B0 */ s128 unkB0;
    /* 0x0C0 */ s128 unkC0;
    /* 0x0D0 */ s128 unkD0;
    /* 0x0E0 */ s128 unkE0;
    /* 0x0F0 */ s128 unkF0;
    /* 0x100 */ s128 unk100;
    /* 0x110 */ s128 unk110;
    /* 0x120 */ s128 unk120;
    u8 pad130[0x50];
    /* 0x180 */ s128 unk180;
    /* 0x190 */ s128 unk190;
    /* 0x1A0 */ s128 unk1A0;
    /* 0x1B0 */ s128 unk1B0;
    /* 0x1C0 */ s128 unk1C0;
    /* 0x1D0 */ s128 unk1D0;
    /* 0x1E0 */ s128 unk1E0;
    /* 0x1F0 */ s128 unk1F0;
    /* 0x200 */ s128 unk200;
    /* 0x210 */ s128 unk210;
    /* 0x220 */ s128 unk220;
    /* 0x230 */ s128 unk230;
    /* 0x240 */ s128 unk240;
    /* 0x250 */ s128 unk250;
    /* 0x260 */ s128 unk260;
    /* 0x270 */ s128 unk270;
    /* 0x280 */ s128 unk280;
    /* 0x290 */ s128 unk290;
    /* 0x2A0 */ s128 unk2A0;
    /* 0x2B0 */ s128 unk2B0;
    /* 0x2C0 */ s128 unk2C0;
    /* 0x2D0 */ s128 unk2D0;
    /* 0x2E0 */ s128 unk2E0;
    /* 0x2F0 */ s128 unk2F0;
    /* 0x300 */ s128 unk300;
    /* 0x310 */ s128 unk310;
    /* 0x320 */ s128 unk320;
    u8 pad330[0x10];
    /* 0x340 */ s32 unk340;
    /* 0x344 */ s32 unk344;
    /* 0x348 */ s32 unk348;
    /* 0x34C */ s32 unk34C;
    /* 0x350 */ s32 unk350;
    u8 pad354[0x4];
    /* 0x358 */ s32 unk358;
    /* 0x35C */ s32 unk35C;
    /* 0x360 */ s32 unk360;
    /* 0x364 */ s32 unk364;
    /* 0x368 */ s32 unk368;
    /* 0x36C */ s32 unk36C;
    /* 0x370 */ s32 unk370;
    /* 0x374 */ s32 unk374;
    /* 0x378 */ s32 unk378;
    /* 0x37C */ s32 unk37C;
    /* 0x380 */ s32 unk380;
    /* 0x384 */ s32 unk384;
    /* 0x388 */ s32 unk388;
    /* 0x38C */ s32 unk38C;
    /* 0x390 */ s32 unk390;
    /* 0x394 */ s32 unk394;
    /* 0x398 */ u32 unk398;
    u8 pad39C[0x3C];
    /* 0x3D8 */ s32 unk3D8;
    u8 pad3DC[0x1C];
    /* 0x3F8 */ f32 unk3F8;
    /* 0x3FC */ s32 unk3FC;
    /* 0x400 */ s128 unk400;
    /* 0x410 */ s32 unk410;
    /* 0x414 */ s32 unk414;
    /* 0x418 */ s32 unk418;
    /* 0x41C */ s32 unk41C;
    u8 pad420[0x4];
    /* 0x424 */ f32 unk424;
    u8 pad428[0x8];
    /* 0x430 */ VecUnion unk430;
    /* 0x440 */ s32 unk440;
    /* 0x444 */ s32 unk444;
    u8 pad448[0x8];
} BossWhite; /* size 0x450 */

#endif
