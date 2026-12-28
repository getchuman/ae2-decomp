#ifndef D_0054DB90_H
#define D_0054DB90_H

#include "common.h"

/* What the functions that use D_0054DB90 show of it. The names and types are guesses. */
typedef struct {
    s128 name;
    s8 unk10;
    u8 pad11[0x3];
    f32 length;
    u8 small[8];
    s32 loop;
    u8 pad24[0x20];
    u8 large[0xEC];
} T0054DB90; /* size 0x130 */

extern T0054DB90 D_0054DB90[];

#endif
