#ifndef D_00552790_H
#define D_00552790_H

#include "common.h"

/* What the functions that use D_00552790 show of it. The names and types are guesses. */
typedef struct {
    s8 used;
    s8 item;
    s8 kind;
    u8 pad3[0x1];
    f32 time;
    f32 strength;
} T00552790; /* size 0xC */

extern T00552790 D_00552790[];

#endif
