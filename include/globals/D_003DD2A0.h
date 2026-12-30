#ifndef D_003DD2A0_H
#define D_003DD2A0_H

#include "common.h"

/* What the functions that use D_003DD2A0 show of it. The names and types are guesses. */
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0xC];
    f32 unk3C;
    s128 unk40;
    s128 unk50;
} T003DD2A0;

extern T003DD2A0 D_003DD2A0;

#endif
