#ifndef SCALE_FACTOR_A0_H
#define SCALE_FACTOR_A0_H
#include "vu0.h"

/* vec_scale with a fixed scratch register for the scalar transfer.
 * Matching device for func_001553C0. */
static inline s128 scale_factor_a0(s128 direction, f32 factor) {
    register s32 bits __asm__("$4");
    s128 result;

    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(direction));
    __asm__ volatile("mfc1 %0,%1" : "=r"(bits) : "f"(factor));
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(bits));
    __asm__ volatile("vnop");
    __asm__ volatile("vmuli.xyzw $vf1,$vf1,I");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(result));
    return result;
}

#endif
