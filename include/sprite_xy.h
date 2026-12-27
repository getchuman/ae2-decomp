#ifndef SPRITE_XY_H
#define SPRITE_XY_H

#include "mmi.h"

/* The low pair of vec_set, with x and then y as input operands. The sprite
 * initializers reuse the same zero pair for all three upper halves. */
static inline s128 sprite_xy(f32 x, f32 y) {
    s128 low;
    __asm__("ppacw %0,%2,%1" : "=r"(low) : "r"(x), "r"(y));
    return low;
}

#endif
