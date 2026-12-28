#ifndef INT_MIN_IN_PLACE_H
#define INT_MIN_IN_PLACE_H
#include "float_minmax.h"

/* int_min where the result can overwrite an operand after pminw has read it. */
static inline s32 int_min_in_place(s32 a, s32 b) {
    s32 r;
    s128 wide;

    __asm__ volatile("pminw %1,%2,%3\n\tsll %0,%1,0" : "=r"(r), "=&r"(wide) : "r"(a), "0"(b));
    return r;
}

/* int_max where the result takes the register of the first operand. func_0019BBC0 */
static inline s32 int_max_in_place(s32 a, s32 b) {
    s32 r;
    s128 wide;

    __asm__ volatile("pmaxw %1,%2,%3\n\tsll %0,%1,0" : "=r"(r), "=&r"(wide) : "0"(a), "r"(b));
    return r;
}
#endif
