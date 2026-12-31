#ifndef STONE_WORK_H
#define STONE_WORK_H

#include "mmi.h"
#include "settings/stone.h"

/* The work of an object of the type "stone". `unk` fields are not understood yet. */
typedef struct {
    /* 0x000 */ StoneConfig *config;
    u8 pad4[0x4];
    /* 0x008 */ s64 unk8;
    /* 0x010 */ s64 unk10;
    /* 0x018 */ s32 unk18;
    /* 0x01C */ s32 unk1C;
    /* 0x020 */ s32 unk20;
    /* 0x024 */ s32 unk24;
    u8 pad28[0x8];
    /* 0x030 */ VecUnion unk30;
    /* 0x040 */ VecUnion unk40;
    /* 0x050 */ VecUnion unk50;
    /* 0x060 */ VecUnion unk60;
    /* 0x070 */ VecUnion unk70;
    /* 0x080 */ VecUnion unk80;
    u8 pad90[0x1B0];
    /* 0x240 */ s32 unk240;
    /* 0x244 */ s32 unk244;
    u8 pad248[0x8];
} Stone; /* size 0x250 */

#endif
