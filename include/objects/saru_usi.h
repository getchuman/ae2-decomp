#ifndef SARU_USI_WORK_H
#define SARU_USI_WORK_H

#include "mmi.h"
#include "settings/saru_usi.h"

/* The work of an object of the type "saru_usi". `unk` fields are not understood yet. */
typedef struct {
    /* 0x000 */ SaruUsiConfig *config;
    u8 pad4[0x13C];
    /* 0x140 */ VecUnion unk140;
    /* 0x150 */ VecUnion unk150;
    u8 pad160[0x6FF0];
    /* 0x7150 */ s32 unk7150;
    u8 pad7154[0xBC];
    /* 0x7210 */ s32 unk7210;
    /* 0x7214 */ s32 unk7214;
    /* 0x7218 */ s32 unk7218;
    /* 0x721C */ s32 unk721C;
    u8 pad7220[0x30];
    /* 0x7250 */ VecUnion unk7250;
    /* 0x7260 */ VecUnion unk7260;
    u8 pad7270[0x3F0];
} SaruUsi; /* size 0x7660 */

#endif
