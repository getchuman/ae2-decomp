#ifndef D_003DC5E0_H
#define D_003DC5E0_H

#include "common.h"

/* What the functions that use D_003DC5E0 show of it. The names and types are guesses. */
typedef struct {
    s128 name;
    s16 kind;
    s8 unk12;
    s8 unk13[0x1D];
} T003DC5E0; /* size 0x30 */

extern T003DC5E0 D_003DC5E0[];

#endif
