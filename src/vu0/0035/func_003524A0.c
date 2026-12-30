#include "common.h"

/* The plane through three points: the normal, and in w the distance. */
s128 func_003524A0(s128 a, s128 b, s128 c) {
    s128 plane;

    __asm__ volatile("qmtc2 %0,$vf8" : : "r"(a));
    __asm__ volatile("qmtc2 %0,$vf9" : : "r"(b));
    __asm__ volatile("qmtc2 %0,$vf10" : : "r"(c));
    __asm__ volatile("vsub.xyzw $vf11,$vf9,$vf8\n\t"
                     "vsub.xyzw $vf12,$vf10,$vf9\n\t"
                     "vopmula.xyz ACC,$vf11,$vf12\n\t"
                     "vopmsub.xyz $vf13,$vf12,$vf11\n\t"
                     "vsub.w $vf13,$vf0,$vf0\n\t"
                     "vmul.xyz $vf14,$vf13,$vf13\n\t"
                     "vaddy.x $vf14,$vf14,$vf14y\n\t"
                     "vaddz.x $vf14,$vf14,$vf14z\n\t"
                     "vrsqrt Q,$vf0w,$vf14x\n\t"
                     "vaddx.w $vf13,$vf13,$vf0x\n\t"
                     "vwaitq\n\t"
                     "vmulq.xyz $vf13,$vf13,Q\n\t"
                     "vmul.xyzw $vf14,$vf13,$vf8\n\t"
                     "vsub.xyzw $vf13,$vf0,$vf13\n\t"
                     "vmulax.xyzw ACC,$vf0,$vf14x\n\t"
                     "vmadday.xyzw ACC,$vf0,$vf14y\n\t"
                     "vmaddz.w $vf13,$vf0,$vf14z");
    __asm__ volatile("qmfc2 %0,$vf13" : "=r"(plane));
    return plane;
}
