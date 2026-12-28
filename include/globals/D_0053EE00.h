#ifndef D_0053EE00_H
#define D_0053EE00_H

#include "common.h"

/* What the functions that use D_0053EE00 show of it. The names and types are guesses. */
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 pad14[0x8];
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    u8 pad2C[0x14];
    s128 key;
    s32 frame;
    s32 unk54;
    s32 unk58;
    s32 done;
} T0053EE00;

extern T0053EE00 D_0053EE00;

#endif
