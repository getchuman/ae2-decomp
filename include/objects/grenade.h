#ifndef GRENADE_WORK_H
#define GRENADE_WORK_H

#include "mmi.h"
#include "settings/grenade.h"

/* The work of an object of the type "grenade". `unk` fields are not understood yet. */
typedef struct {
    /* 0x000 */ GrenadeConfig *config;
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
    u8 pad80[0x48];
    /* 0x0C8 */ f32 unkC8;
    u8 padCC[0xF4];
    /* 0x1C0 */ s32 unk1C0;
    /* 0x1C4 */ s32 unk1C4;
    /* 0x1C8 */ s32 unk1C8;
    u8 pad1CC[0x4];
} Grenade; /* size 0x1D0 */

#endif
