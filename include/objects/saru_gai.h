#ifndef SARU_GAI_WORK_H
#define SARU_GAI_WORK_H

#include "mmi.h"
#include "settings/saru_gai.h"

/* The work of an object of the type "saru_gai". `unk` fields are not understood yet. */
typedef struct {
    /* 0x000 */ SaruGaiConfig *config;
    u8 pad4[0x13C];
    /* 0x140 */ VecUnion unk140;
    /* 0x150 */ VecUnion unk150;
    u8 pad160[0x6FF0];
    /* 0x7150 */ s32 unk7150;
    u8 pad7154[0x10];
    /* 0x7164 */ s32 unk7164;
    u8 pad7168[0x4];
    /* 0x716C */ s32 unk716C;
    u8 pad7170[0xA0];
    /* 0x7210 */ void *unk7210;
    /* 0x7214 */ s32 unk7214;
    u8 pad7218[0x448];
} SaruGai; /* size 0x7660 */

#endif
