#ifndef D_005FE7E0_H
#define D_005FE7E0_H

#include "common.h"

/* What the functions that use D_005FE7E0 show of it. The names and types are guesses. */
typedef struct {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x4];
    u16 unkC;
    u16 unkE;
    u8 pad10[0x8];
    s32 unk18;
    s32 unk1C;
    s32 unk20;
} T005FE7E0;

extern T005FE7E0 D_005FE7E0;

#endif
