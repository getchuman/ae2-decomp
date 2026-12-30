#ifndef D_00554C20_H
#define D_00554C20_H

#include "common.h"

/* What the functions that use D_00554C20 show of it. The names and types are guesses. */
typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    s32 unk18;
    u8 pad1C[0x14];
    f32 distance;
    u8 pad34[0xC];
    s128 unk40;
    u8 pad50[0xC];
    s32 limit;
    s128 unk60;
    u8 pad70[0xC];
    s32 unk7C;
} T00554C20;

extern T00554C20 D_00554C20;

#endif
