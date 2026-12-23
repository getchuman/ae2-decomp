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

#endif
