#ifndef FLOAT_EXPONENT_H
#define FLOAT_EXPONENT_H

#include "common.h"

/* The exponent of a float, that is log2 rounded down; for a negative number its complement. One block of assembly is an
   inference: the seven instructions stay together in all four places, and the compiler writes subu, not sub. The name is a guess. */
static inline s32 float_exponent(f32 value) {
    s32 exponent, sign, bias;

    __asm__("mfc1 %0,%3\n\tsll %1,%0,0\n\tsll %0,%0,1\n\tli %2,127\n\tsra %1,%1,31\n\tsrl %0,%0,24\n\tsub %0,%0,%2"
            : "=&r"(exponent), "=&r"(sign), "=&r"(bias) : "f"(value));
    return sign ? ~exponent : exponent;
}

#endif
