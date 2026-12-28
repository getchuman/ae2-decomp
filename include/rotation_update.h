#ifndef ROTATION_UPDATE_H
#define ROTATION_UPDATE_H
#include "matrix_stack.h"

/* Quaternion product with a fixed VU0 transfer register, as in func_001FA490. */
static inline s128 quat_update(s128 a, s128 b) {
    register s128 lhs __asm__("$3") = a;

    __asm__ volatile("vsqd.xyzw $vf1,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf2,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf3,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf4,(--$vi14)");
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(lhs));
    __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b));
    __asm__ volatile("vopmula.xyz ACC,$vf1,$vf2");
    __asm__ volatile("vopmsub.xyz $vf3,$vf2,$vf1");
    __asm__ volatile("vmul.xyzw $vf4,$vf1,$vf2");
    __asm__ volatile("vmulaw.xyz ACC,$vf1,$vf2w");
    __asm__ volatile("vmaddaw.xyz ACC,$vf2,$vf1w");
    __asm__ volatile("vmaddw.xyz $vf1,$vf3,$vf0w");
    __asm__ volatile("vsubaz.w ACC,$vf4,$vf4z");
    __asm__ volatile("vmsubay.w ACC,$vf0,$vf4y");
    __asm__ volatile("vmsubx.w $vf1,$vf0,$vf4x");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(lhs));
    __asm__ volatile("vlqi.xyzw $vf4,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf3,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf2,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf1,($vi14++)");
    return lhs;
}

#endif
