#include "common.h"

void func_001C9AF0(s128 *matrix, s128 forward, s128 up) {
    __asm__ volatile("qmtc2 %0,$vf3" : : "r"(forward));
    __asm__ volatile("vsub.w $vf3,$vf0,$vf0");
    __asm__ volatile("qmtc2 %0,$vf4" : : "r"(up));
    __asm__ volatile("vopmula.xyz ACC,$vf4,$vf3\n\t"
                     "vopmsub.xyz $vf5,$vf3,$vf4\n\t"
                     "vsub.w $vf5,$vf0,$vf0\n\t"
                     "vmul.xyz $vf13,$vf5,$vf5\n\t"
                     "vaddy.x $vf13,$vf13,$vf13y\n\t"
                     "vaddz.x $vf13,$vf13,$vf13z\n\t"
                     "vrsqrt Q,$vf0w,$vf13x\n\t"
                     "vaddx.w $vf5,$vf5,$vf0x\n\t"
                     "vwaitq\n\t"
                     "vmulq.xyz $vf5,$vf5,Q\n\t"
                     "vopmula.xyz ACC,$vf3,$vf5\n\t"
                     "vopmsub.xyz $vf4,$vf5,$vf3\n\t"
                     "vsub.w $vf4,$vf0,$vf0\n\t"
                     "vsub.w $vf5,$vf0,$vf0\n\t"
                     "vsub.w $vf4,$vf0,$vf0\n\t"
                     "vsub.w $vf3,$vf0,$vf0");
    __asm__ volatile("sqc2 $vf5,%0" : "=m"(matrix[0]));
    __asm__ volatile("sqc2 $vf4,%0" : "=m"(matrix[1]));
    __asm__ volatile("sqc2 $vf3,%0" : "=m"(matrix[2]));
    __asm__ volatile("sqc2 $vf0,%0" : "=m"(matrix[3]));
}
