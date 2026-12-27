#ifndef AE2_TEXTURE_SLOT_H
#define AE2_TEXTURE_SLOT_H

#include "common.h"

/* Texture table at 0x005E7FB0. Field names inferred from upload and scroll code. */
typedef struct {
    s128 name;
    u64 tex0;
    u64 tex1;
    u8 pad[0x24];
    s16 state, block;
    u8 pad48[8];
    u16 addr;
    u8 type, useOffset;
    s16 interval, timer;
    s16 x, y;
    s16 dx, dy;
    u8 pad60[4];
    u16 size, palette;
    u8 pad68[0x1A];
    s16 age, limit;
    u8 pad86[10];
} Texture;

extern Texture D_005E7FB0[];

#endif
