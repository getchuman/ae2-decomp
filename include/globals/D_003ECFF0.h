#ifndef D_003ECFF0_H
#define D_003ECFF0_H

#include "common.h"

/* What the functions that use D_003ECFF0 show of it. The names and types are guesses. */
typedef struct {
    s128 name;
    s32 unk10;
    s32 found;
    u8 pad18[0x8];
} T003ECFF0; /* size 0x20 */

extern T003ECFF0 D_003ECFF0[];

#endif
