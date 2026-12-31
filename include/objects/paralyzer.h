#ifndef PARALYZER_WORK_H
#define PARALYZER_WORK_H

#include "mmi.h"
#include "settings/paralyzer.h"

/* The work of an object of the type "paralyzer". `unk` fields are not understood yet. */
typedef struct {
    /* 0x000 */ ParalyzerConfig *config;
    u8 pad4[0x4];
    /* 0x008 */ u64 unk8;
    /* 0x010 */ s32 unk10;
    /* 0x014 */ s32 unk14;
    /* 0x018 */ s32 unk18;
    /* 0x01C */ s32 unk1C;
    /* 0x020 */ VecUnion unk20;
    /* 0x030 */ VecUnion unk30;
    /* 0x040 */ VecUnion unk40;
    u8 pad50[0x140];
    /* 0x190 */ s32 unk190;
    /* 0x194 */ s32 unk194;
    u8 pad198[0x8];
} Paralyzer; /* size 0x1A0 */

#endif
