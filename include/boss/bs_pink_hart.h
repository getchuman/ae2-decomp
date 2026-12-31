#ifndef BOSS_BS_PINK_HART_H
#define BOSS_BS_PINK_HART_H

#include "mmi.h"

#include "common.h"

/* The fields with a name are settings that bs_pink_hart_create reads; their names are the original ones. The others are not known yet. */
typedef struct {
    u8 pad0[0x4];
    /* 0x004 */ s32 unk4;
    u8 pad8[0x288];
    /* 0x290 */ s32 unk290;
    u8 pad294[0xC];
    /* 0x2A0 */ s32 unk2A0;
    /* 0x2A4 */ s32 unk2A4;
    u8 pad2A8[0x38];
    /* 0x2E0 */ s128 unk2E0;
    /* 0x2F0 */ s128 unk2F0;
    /* 0x300 */ s128 unk300;
    /* 0x310 */ s128 unk310;
    /* 0x320 */ s32 unk320;
    /* 0x324 */ f32 unk324;
    u8 pad328[0x8];
    /* 0x330 */ s128 unk330;
    /* 0x340 */ f32 unk340;
    /* 0x344 */ s32 *unk344;
    /* 0x348 */ s32 unk348;
    /* 0x34C */ s32 unk34C;
    /* 0x350 */ s32 unk350;
    u8 pad354[0x4];
    /* 0x358 */ s32 unk358;
    /* 0x35C */ f32 unk35C;
    /* 0x360 */ f32 unk360;
    /* 0x364 */ f32 unk364;
    /* 0x368 */ s32 *unk368;
    /* 0x36C */ s32 *unk36C;
    /* 0x370 */ f32 waveSpeed;
    /* 0x374 */ f32 waveWidth;
    /* 0x378 */ f32 waveSwing;
    /* 0x37C */ f32 wavePitch;
    /* 0x380 */ f32 circleSpeed;
    /* 0x384 */ f32 circleRad;
    /* 0x388 */ f32 circleSwing;
    /* 0x38C */ f32 circlePitch;
    /* 0x390 */ f32 showerSpeed;
    /* 0x394 */ f32 showerWave;
    /* 0x398 */ f32 showerSwing;
    u8 pad39C[0x4];
} BsPinkHart; /* size 0x3A0 */

#endif
