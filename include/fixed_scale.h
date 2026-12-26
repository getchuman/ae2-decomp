#ifndef FIXED_SCALE_H
#define FIXED_SCALE_H
#include "vu0.h"

/* Matching device for func_001791D8: keep the scale in f1 until the
 * direction has been assembled in the integer registers. */
static inline s128 scale_direction(s128 direction, f32 factor) {
    register f32 scale __asm__("$f1") = factor;
    s128 result;

    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(direction));
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(scale));
    __asm__ volatile("vnop");
    __asm__ volatile("vmuli.xyzw $vf1,$vf1,I");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(result));
    return result;
}

#endif
