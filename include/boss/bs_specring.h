#ifndef BOSS_BS_SPECRING_H
#define BOSS_BS_SPECRING_H

#include "mmi.h"

#include "common.h"

/* The fields with a name are settings that bs_specring_create reads; their names are the original ones. The others are not known yet. */
typedef struct {
    u8 pad0[0x3D0];
    /* 0x3D0 */ s32 unk3D0;
    u8 pad3D4[0x2C];
    /* 0x400 */ f32 unk400;
    u8 pad404[0x330];
    /* 0x734 */ s32 unk734;
    /* 0x738 */ s32 unk738;
    /* 0x73C */ s32 unk73C;
    /* 0x740 */ f32 speed;
    /* 0x744 */ f32 rad;
    /* 0x748 */ f32 width;
    /* 0x74C */ f32 height;
    /* 0x750 */ f32 fallSpd;
    /* 0x754 */ f32 shrinkSpd;
    /* 0x758 */ s32 shrinkWait;
    /* 0x75C */ f32 unk75C;
    /* 0x760 */ f32 unk760;
    u8 pad764[0xC];
} BsSpecring; /* size 0x770 */

#endif
