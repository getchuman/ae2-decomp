#ifndef D_004D7260_H
#define D_004D7260_H

#include "common.h"

/* What the functions that use D_004D7260 show of it. The names and types are guesses. */
typedef struct {
    int kind;
    u8 pad4[0x2C];
} T004D7260; /* size 0x30 */

extern T004D7260 D_004D7260[];

#endif
