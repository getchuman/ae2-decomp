#ifndef D_00553730_H
#define D_00553730_H

#include "common.h"

/* What the functions that use D_00553730 show of it. The names and types are guesses. */
typedef struct {
    u8 pad0[0x10];
    f32 unk10;
    f32 unk14;
    u8 pad18[0x18];
    s32 unk30;
    u8 pad34[0x14];
    f32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 pad54[0x4];
    f32 speed;
    s32 period;
} T00553730;

extern T00553730 D_00553730;

#endif
