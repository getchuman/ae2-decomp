#ifndef VEC_Y_OFFSET_H
#define VEC_Y_OFFSET_H

#include "mmi.h"

/* Matching device: vec_with_y(0, y), keeping the upper pair of zeroes
 * in its own register through both packed copies. */
static inline s128 vec_y_offset(f32 y) {
    s128 high;
    s128 low;
    high = (s128) 0;
    __asm__("pcpyud %0,%0,%0" : "+r"(high));
    low = pextlw(y, (s128) 0);
    __asm__("pcpyld %0,%0,%1" : "+r"(high) : "r"(low));
    return high;
}

#endif
