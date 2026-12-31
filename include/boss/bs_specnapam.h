#ifndef BOSS_BS_SPECNAPAM_H
#define BOSS_BS_SPECNAPAM_H

#include "mmi.h"

#include "common.h"

/* The fields with a name are settings that bs_specnapam_create reads; their names are the original ones. The others are not known yet. */
typedef struct {
    /* 0x000 */ s32 unk0;
    u8 pad4[0x73C];
    /* 0x740 */ s64 unk740;
    /* 0x748 */ s64 unk748;
    /* 0x750 */ s64 unk750;
    /* 0x758 */ s64 unk758;
    /* 0x760 */ f32 size;
    /* 0x764 */ f32 speed;
    /* 0x768 */ f32 dmgSphere;
    /* 0x76C */ f32 splitSphere;
    /* 0x770 */ s32 splitNum;
    /* 0x774 */ f32 splitJump;
    /* 0x778 */ f32 splitGrav;
    /* 0x77C */ s32 splitDmgTime;
    u8 pad780[0xD890];
    /* 0xE010 */ s32 unkE010;
    u8 padE014[0xC];
} BsSpecnapam; /* size 0xE020 */

#endif
