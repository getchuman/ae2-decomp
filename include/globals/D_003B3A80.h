#ifndef D_003B3A80_H
#define D_003B3A80_H

#include "common.h"

/* What the functions that use D_003B3A80 show of it. The names and types are guesses. */
typedef struct {
    u8 pad0[0x90];
    s32 unk90;
    s32 unk94;
    s32 unk98;
    s32 unk9C;
} T003B3A80;

extern T003B3A80 D_003B3A80;

#endif
