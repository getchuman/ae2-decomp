#ifndef NUSUMI_WORK_H
#define NUSUMI_WORK_H

#include "mmi.h"
#include "settings/nusumi.h"

/* The work of an object of the type "nusumi". `unk` fields are not understood yet. */
typedef struct {
    /* 0x000 */ NusumiConfig *config;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ u64 unk8;
    /* 0x010 */ s32 unk10;
    /* 0x014 */ s32 unk14;
    /* 0x018 */ s32 unk18;
    u8 pad1C[0x4];
    /* 0x020 */ s32 unk20;
    /* 0x024 */ s32 unk24;
    u8 pad28[0x8];
    /* 0x030 */ VecUnion unk30;
    /* 0x040 */ s32 unk40;
    /* 0x044 */ s32 unk44;
    /* 0x048 */ s32 unk48;
    /* 0x04C */ s32 unk4C;
    u8 pad50[0x20];
    /* 0x070 */ s32 unk70;
    /* 0x074 */ s32 unk74;
    /* 0x078 */ s32 unk78;
    u8 pad7C[0x104];
} Nusumi; /* size 0x180 */

#endif
