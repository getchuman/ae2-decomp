#ifndef D_0054DB00_H
#define D_0054DB00_H

#include "common.h"

/* What the functions that use D_0054DB00 show of it. The names and types are guesses. */
typedef struct {
    s128 first;
    s128 second;
    s32 index;
    s32 count;
    s32 unk28;
    s32 state;
    u8 pad30[0x4];
    void *unk34;
    u8 pad38[0x8];
} T0054DB00;

extern T0054DB00 D_0054DB00;

#endif
