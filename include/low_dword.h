#ifndef LOW_DWORD_H
#define LOW_DWORD_H
#include "common.h"

/* Like low_word in mmi.h, extract the low doubleword from a packed value. */
static inline s64 low_dword(s128 value) {
    s64 result;

    __asm__("or %0,%1,$0" : "=r"(result) : "r"(value));
    return result;
}

#endif
