#ifndef D_003B02A0_H
#define D_003B02A0_H

#include "common.h"

/* What the functions that use D_003B02A0 show of it. The names and types are guesses. */
typedef struct {
    s128 key;
    u8 pad10[0x24];
    s32 type;
    s32 track;
    u8 pad3C[0x4];
} T003B02A0; /* size 0x40 */

extern T003B02A0 D_003B02A0[];

#endif
