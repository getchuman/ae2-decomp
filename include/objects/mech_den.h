#ifndef MECH_DEN_WORK_H
#define MECH_DEN_WORK_H

#include "mmi.h"
#include "settings/mech_den.h"

/* The work of an object of the type "mech_den". `unk` fields are not understood yet. */
typedef struct {
    /* 0x000 */ MechDenConfig *config;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s32 unk8;
    u8 padC[0x4];
    /* 0x010 */ VecUnion unk10;
    /* 0x020 */ s32 unk20;
    /* 0x024 */ s32 unk24;
    /* 0x028 */ s32 unk28;
    /* 0x02C */ s32 unk2C;
    /* 0x030 */ s32 unk30;
    /* 0x034 */ f32 unk34;
    /* 0x038 */ f32 unk38;
    /* 0x03C */ f32 unk3C;
    /* 0x040 */ s32 unk40;
    /* 0x044 */ s32 unk44;
    /* 0x048 */ s32 unk48;
    u8 pad4C[0x4];
    /* 0x050 */ s32 unk50;
    /* 0x054 */ s32 unk54;
    u8 pad58[0x88];
    /* 0x0E0 */ s32 unkE0;
    /* 0x0E4 */ s32 unkE4;
    u8 padE8[0x8];
    /* 0x0F0 */ VecUnion unkF0;
    /* 0x100 */ VecUnion unk100;
} MechDen; /* size 0x110 */

#endif
