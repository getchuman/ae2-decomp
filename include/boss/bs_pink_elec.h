#ifndef BOSS_BS_PINK_ELEC_H
#define BOSS_BS_PINK_ELEC_H

#include "mmi.h"

#include "common.h"

/* The fields with a name are settings that bs_pink_elec_create reads; their names are the original ones. The others are not known yet. */
typedef struct {
    u8 pad0[0x10];
    /* 0x010 */ s128 unk10;
    u8 pad20[0x40];
    /* 0x060 */ s128 unk60;
    u8 pad70[0x35C];
    /* 0x3CC */ f32 unk3CC;
    /* 0x3D0 */ s32 unk3D0;
    u8 pad3D4[0x360];
    /* 0x734 */ s32 unk734;
    u8 pad738[0x8];
    /* 0x740 */ f32 length;
    /* 0x744 */ f32 size;
    /* 0x748 */ f32 speed;
    /* 0x74C */ f32 ltngSpd;
    /* 0x750 */ f32 freq;
    u8 pad754[0xC];
    /* 0x760 */ s128 rgb;
    /* 0x770 */ s128 rgbGrad;
    u8 pad780[0x80];
    /* 0x800 */ s32 unk800;
    u8 pad804[0x28];
    /* 0x82C */ s32 unk82C;
    u8 pad830[0x20];
    /* 0x850 */ VecUnion unk850;
    u8 pad860[0x10];
} BsPinkElec; /* size 0x870 */

#endif
