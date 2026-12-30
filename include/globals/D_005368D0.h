#ifndef D_005368D0_H
#define D_005368D0_H

#include "common.h"
#include "mmi.h"

/* What the functions that use D_005368D0 show of it. The names and types are guesses. */
typedef struct {
    s128 name;
    s128 texture;
    VecUnion center;
    s128 axis;
    u8 pad40[0x20];
    s32 unk60;
    s32 state;
    s32 unk68;
    f32 grow;
    f32 turn;
    f32 swing;
    f32 size;
    s32 unk7C;
    s32 unk80;
    s32 unk84;
    s32 unk88;
    s32 unk8C;
    s32 unk90;
    s32 unk94;
    s32 unk98;
    u8 pad9C[0x4];
    s128 pos;
    s128 unkB0;
} T005368D0;

extern T005368D0 D_005368D0;

#endif
