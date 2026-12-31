#ifndef SARU_ROBO_WORK_H
#define SARU_ROBO_WORK_H

#include "mmi.h"
#include "settings/saru_robo.h"

/* The work of an object of the type "saru_robo". `unk` fields are not understood yet. */
typedef struct {
    /* 0x000 */ SaruRoboConfig *config;
    u8 pad4[0x13C];
    /* 0x140 */ VecUnion unk140;
    /* 0x150 */ VecUnion unk150;
    u8 pad160[0x10];
    /* 0x170 */ VecUnion unk170;
    /* 0x180 */ VecUnion unk180;
    u8 pad190[0x6FC0];
    /* 0x7150 */ s32 unk7150;
    /* 0x7154 */ s32 unk7154;
    u8 pad7158[0xBC];
    /* 0x7214 */ s32 unk7214;
    u8 pad7218[0x448];
} SaruRobo; /* size 0x7660 */

#endif
