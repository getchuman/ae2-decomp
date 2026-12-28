#include "mmi.h"

s32 func_001B71A0(s32 value) {
    /* Matching device: pin the divisor and packed clamp registers. */
    register s32 d __asm__("$3") = 127;
    register s32 n __asm__("$2") = value * 10 / d;
    register s32 zero __asm__("$5") = 0;
    register s128 low __asm__("$6") = pmaxw(n, zero);
    register s32 partial __asm__("$3") = low_word(low);
    register s32 max __asm__("$4") = 10;
    register s128 high __asm__("$7") = pminw(partial, max);
    return low_word(high);
}
