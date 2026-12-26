#ifndef VU0_STEP_H
#define VU0_STEP_H
#include "vu0.h"

/* func_001F9118. Same operation as vec_add. Matching device: use v0 for the
   step as the impact position is loaded in the branch delay slot. */
static inline s128 vec_add_step(s128 pos, s128 velocity) {
    register s128 step __asm__("$2") = velocity;
    s128 result;

    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(pos));
    __asm__ volatile("qmtc2 %0,$vf2" : : "r"(step));
    __asm__ volatile("vadd.xyzw $vf1,$vf1,$vf2");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(result));
    return result;
}
#endif
