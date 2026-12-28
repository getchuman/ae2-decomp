#include "common.h"
#include "mmi.h"

/* The point of the line through a and b that is closest to pos. */
s128 func_001C9B90(s128 a, s128 b, s128 pos) {
    VecUnion result;

    __asm__ volatile("qmtc2 %0,$vf10" : : "r"(a));
    __asm__ volatile("qmtc2 %0,$vf11" : : "r"(b));
    __asm__ volatile("qmtc2 %0,$vf12" : : "r"(pos));
    __asm__ volatile("vsub.xyz $vf1,$vf11,$vf10\n\t"
                     "vmul.xyz $vf2,$vf1,$vf1\n\t"
                     "vaddy.x $vf3,$vf2,$vf2y\n\t"
                     "vaddz.x $vf3,$vf3,$vf2z\n\t"
                     "vsub.xyz $vf2,$vf12,$vf10\n\t"
                     "vmul.xyz $vf2,$vf2,$vf1\n\t"
                     "vaddy.x $vf4,$vf2,$vf2y\n\t"
                     "vaddz.x $vf4,$vf4,$vf2z\n\t"
                     "vdiv Q,$vf4x,$vf3x\n\t"
                     "vwaitq\n\t"
                     "vmulq.xyz $vf1,$vf1,Q\n\t"
                     "vadd.xyz $vf13,$vf10,$vf1");
    __asm__ volatile("qmfc2 %0,$vf13" : "=r"(result.v));
    return result.v;
}
