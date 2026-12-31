#include "common.h"

/* The value between two quaternions at t (0 is the first, 1 the second), brought back to length 1. If they point away from each
   other, the second is negated first, so that the turn takes the short way. */
s128 func_001B2A78(s128 from, s128 to, f32 t) {
    s128 result;
    f32 dot;

    __asm__ volatile("qmtc2 %0,$vf3\n\tvsubx.w $vf4,$vf0,$vf3x" : : "r"(t));
    __asm__ volatile("qmtc2 %0,$vf1\n\tqmtc2 %1,$vf2" : : "r"(from), "r"(to));
    __asm__ volatile("vaddw.x $vf5,$vf0,$vf0w\n\t"
                     "vmul.xyzw $vf6,$vf1,$vf2\n\t"
                     "vmulax.x ACC,$vf5,$vf6x\n\t"
                     "vmadday.x ACC,$vf5,$vf6y\n\t"
                     "vmaddaz.x ACC,$vf5,$vf6z\n\t"
                     "vmaddw.x $vf6,$vf5,$vf6w");
    __asm__ volatile("qmfc2 %1,$vf6\n\tmtc1 %1,%0" : "=f"(dot), "=&r"(result));
    if (dot < 0.0f) {
        __asm__ volatile("vsub.xyzw $vf5,$vf0,$vf0\n\tvsub.xyzw $vf2,$vf5,$vf2");
    }
    __asm__ volatile("vmulaw.xyzw ACC,$vf1,$vf4w\n\tvmaddx.xyzw $vf5,$vf2,$vf3x");
    __asm__ volatile("qmfc2 %0,$vf5" : "=r"(result));

    __asm__ volatile("vsqd.xyzw $vf1,(--$vi14)\n\tvsqd.xyzw $vf2,(--$vi14)");
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(result));
    __asm__ volatile("vmul.xyzw $vf2,$vf1,$vf1\n\t"
                     "vmulax.w ACC,$vf0,$vf2x\n\t"
                     "vmadday.w ACC,$vf0,$vf2y\n\t"
                     "vmaddaz.w ACC,$vf0,$vf2z\n\t"
                     "vmaddw.w $vf2,$vf0,$vf2w\n\t"
                     "vrsqrt Q,$vf0w,$vf2w\n\t"
                     "vwaitq\n\t"
                     "vmulq.xyzw $vf1,$vf1,Q");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(result));
    __asm__ volatile("vlqi.xyzw $vf2,($vi14++)\n\tvlqi.xyzw $vf1,($vi14++)");
    return result;
}
