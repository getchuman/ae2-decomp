#ifndef PAIR64_H
#define PAIR64_H

#include "common.h"

/* 16 bytes that are copied as two halves of 64 bits. What they hold is open here; where it is a handle, see handle.h. */
typedef struct {
    s64 a, b;
} Pair64; /* size 0x10 */

#endif
