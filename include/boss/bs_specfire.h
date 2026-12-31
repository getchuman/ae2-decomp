#ifndef BOSS_BS_SPECFIRE_H
#define BOSS_BS_SPECFIRE_H

#include "mmi.h"

#include "common.h"

/* The fields with a name are settings that bs_specfire_create reads; their names are the original ones. The others are not known yet. */
typedef struct {
    u8 pad0[0x734];
    /* 0x734 */ s32 unk734;
    u8 pad738[0x8];
    /* 0x740 */ s64 unk740;
    /* 0x748 */ s64 unk748;
    /* 0x750 */ s64 unk750;
    /* 0x758 */ s64 unk758;
    /* 0x760 */ f32 size;
    /* 0x764 */ f32 speed;
    /* 0x768 */ f32 dmgSphere;
    u8 pad76C[0x4];
} BsSpecfire; /* size 0x770 */

#endif
