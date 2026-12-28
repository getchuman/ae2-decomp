#ifndef TEXTURE_DIGIT_H
#define TEXTURE_DIGIT_H

#include "float_minmax.h"

/* Match the clamping of the two UV digits in func_00277E00. The final
 * pminw uses a1 for the packed result and a0 for its low word. */
static inline s32 texture_digit(s32 digit) {
    s32 a = int_max(digit, 0);
    s32 b = 9;
    s32 result;
    register s128 wide __asm__("$5");

    __asm__ volatile("pminw %1,%2,%3\n\tsll %0,%1,0" : "=&r"(result), "=&r"(wide) : "r"(a), "r"(b));
    return result;
}

#endif
