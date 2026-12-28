#ifndef D_005DF470_H
#define D_005DF470_H

#include "common.h"

/* What the functions that use D_005DF470 show of it. The names and types are guesses. */
typedef struct {
    u8 pad0[0x3C];
    s32 unk3C;
    u8 pad40[0x10];
    s32 unk50;
    s32 unk54;
    s8 unk58;
    u8 pad59[0x7];
    s128 unk60;
    s128 unk70;
    s128 unk80;
} T005DF470;

extern T005DF470 D_005DF470;

#endif
