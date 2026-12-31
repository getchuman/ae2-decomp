#ifndef SARU_UFO_WORK_H
#define SARU_UFO_WORK_H

#include "mmi.h"
#include "settings/saru_ufo.h"

/* The work of an object of the type "saru_ufo". `unk` fields are not understood yet. */
typedef struct {
    /* 0x000 */ SaruUfoConfig *config;
    u8 pad4[0x13C];
    /* 0x140 */ VecUnion unk140;
    /* 0x150 */ VecUnion unk150;
    u8 pad160[0x20];
    /* 0x180 */ VecUnion unk180;
    u8 pad190[0x6FC0];
    /* 0x7150 */ s32 unk7150;
    /* 0x7154 */ s32 unk7154;
    u8 pad7158[0x24];
    /* 0x717C */ s32 unk717C;
    u8 pad7180[0x38];
    /* 0x71B8 */ s32 unk71B8;
    u8 pad71BC[0x14];
    /* 0x71D0 */ VecUnion unk71D0;
    u8 pad71E0[0x30];
    /* 0x7210 */ void *unk7210;
    /* 0x7214 */ s32 unk7214;
    /* 0x7218 */ s32 unk7218;
    /* 0x721C */ s32 unk721C;
    u8 pad7220[0x30];
    /* 0x7250 */ VecUnion unk7250;
    /* 0x7260 */ VecUnion unk7260;
    u8 pad7270[0x94];
    /* 0x7304 */ s32 unk7304;
    u8 pad7308[0x358];
} SaruUfo; /* size 0x7660 */

#endif
