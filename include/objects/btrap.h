#ifndef BTRAP_WORK_H
#define BTRAP_WORK_H

#include "mmi.h"
#include "settings/btrap.h"

/* The work of an object of the type "btrap". `unk` fields are not understood yet. */
typedef struct {
    /* 0x000 */ BtrapConfig *config;
    u8 pad4[0x4];
    /* 0x008 */ s64 unk8;
    /* 0x010 */ s32 unk10;
    /* 0x014 */ s32 unk14;
    u8 pad18[0x8];
    /* 0x020 */ VecUnion unk20;
    /* 0x030 */ VecUnion unk30;
    /* 0x040 */ VecUnion unk40;
    u8 pad50[0x88];
    /* 0x0D8 */ s32 unkD8;
    u8 padDC[0xF4];
    /* 0x1D0 */ s32 unk1D0;
    u8 pad1D4[0xC];
} Btrap; /* size 0x1E0 */

#endif
