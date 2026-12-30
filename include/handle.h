#ifndef HANDLE_H
#define HANDLE_H

#include "common.h"

/*
 * A 16-byte handle to a node of the menu and drawing code (0x20B000-0x270000). The names are guesses. That the second
 * half holds a word and not a 64-bit value shows in the order of stores: a store of a word is never moved over a copy
 * of a handle (func_0025E480).
 */
typedef struct {
    s64 id;
    s32 index;
} Handle; /* size 0x10 */

/* A handle where the function treats the second half as 64 bits. */
typedef struct {
    s64 id;
    s64 index;
} HandleWide; /* size 0x10 */

/* A handle that is also passed on as one 128-bit value. */
typedef union {
    Handle h;
    s128 v;
} HandleBits; /* size 0x10 */

/*
 * A handle copied to another place: the first half is read first, the second half is stored first (func_0025DFE0,
 * CWin_ReadDVT). A plain assignment gives another order.
 */
#define copy_handle(to, from)             \
    {                                     \
        s64 a_ = ((s64 *) (from))[0];     \
        s64 b_ = ((s64 *) (from))[1];     \
                                          \
        ((s64 *) (to))[1] = b_;           \
        ((s64 *) (to))[0] = a_;           \
    }

#endif
