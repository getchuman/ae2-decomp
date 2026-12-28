#ifndef VEC_CROSS_ARG_H
#define VEC_CROSS_ARG_H
#include "vu0.h"

/* vec_cross with the second operand copied into a0 before both inputs are stored.
 * This matches the register allocation in func_0029E8C8. */
static inline s128 vec_cross_arg(s128 a, s128 b) {
    s128 r_;
    register s128 y __asm__("$4") = b;
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a));
    __asm__ volatile("qmtc2 %0,$vf2" : : "r"(y));
    __asm__ volatile("vopmula.xyz ACC,$vf1,$vf2\n\tvopmsub.xyz $vf1,$vf2,$vf1\n\tvsub.w $vf1,$vf0,$vf0");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_));
    return r_;
}

#endif
