#ifndef SARU_CANNON_WORK_H
#define SARU_CANNON_WORK_H

#include "mmi.h"
#include "settings/saru_cannon.h"

/* The work of an object of the type "saru_cannon". `unk` fields are not understood yet. */
typedef struct {
    /* 0x000 */ SaruCannonConfig *config;
    u8 pad4[0x13C];
    /* 0x140 */ VecUnion unk140;
    u8 pad150[0xA4];
    /* 0x1F4 */ s32 unk1F4;
    u8 pad1F8[0x6F58];
    /* 0x7150 */ s32 unk7150;
    u8 pad7154[0x8];
    /* 0x715C */ s32 unk715C;
    u8 pad7160[0xC];
    /* 0x716C */ s32 unk716C;
    u8 pad7170[0xA0];
    /* 0x7210 */ s32 unk7210;
    u8 pad7214[0x8C];
    /* 0x72A0 */ s32 unk72A0;
    u8 pad72A4[0x3BC];
} SaruCannon; /* size 0x7660 */

#endif
