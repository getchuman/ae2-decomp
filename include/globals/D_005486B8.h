#ifndef D_005486B8_H
#define D_005486B8_H

#include "common.h"

/* What the functions that use D_005486B8 show of it. The names and types are guesses. */
typedef struct {
    s32 state;
    s32 pos;
    u8 pad8[0x10];
    s32 base;
    s32 unk1C;
    s32 unk20;
    s32 total;
    s32 length;
} T005486B8;

extern T005486B8 D_005486B8;

#endif
