#ifndef D_0054A8D0_H
#define D_0054A8D0_H

#include "common.h"

/* What the functions that use D_0054A8D0 show of it. The names and types are guesses. */
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 mode;
    s32 time;
    s32 frame;
    f32 unk18;
    u8 pad1C[0x4];
    s32 unk20;
    s32 unk24;
    f32 unk28;
    s32 index;
    s32 state;
    f32 alpha;
    f32 unk38;
    u8 pad3C[0x14];
    s32 timer;
} T0054A8D0;

extern T0054A8D0 D_0054A8D0;

#endif
