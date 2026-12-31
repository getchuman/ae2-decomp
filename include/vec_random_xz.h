#ifndef VEC_RANDOM_XZ_H
#define VEC_RANDOM_XZ_H

#include "vu0.h"

/* A random direction with y = 0. The Japanese version draws from the generator as it stands; the American one takes its state from
   memory first and puts it back, as the other functions of this kind do in both. The -1.5 goes to the register of the
   result. func_001D8480
   One statement for each instruction in the Japanese version, as in vec_normalize_xz: all ten functions that use it show it. minion_dead_tank */
#ifdef VERSION_SCPS_15025
static inline s128 vec_random_xz(void) {
    s128 r;

    __asm__ volatile("lui %0,0xBFC0" : "=r"(r));
    __asm__ volatile("vrnext.x $vf1,R");
    __asm__ volatile("vrnext.x $vf1,R");
    __asm__ volatile("vrnext.x $vf1,R");
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(r));
    __asm__ volatile("vrnext.z $vf1,R");
    __asm__ volatile("vrnext.z $vf1,R");
    __asm__ volatile("vrnext.z $vf1,R");
    __asm__ volatile("vaddi.xz $vf1,$vf1,I");
    __asm__ volatile("vmul.xz $vf2,$vf1,$vf1");
    __asm__ volatile("vaddz.x $vf2,$vf2,$vf2z");
    __asm__ volatile("vrsqrt Q,$vf0w,$vf2x");
    __asm__ volatile("vsub.yw $vf1,$vf0,$vf0");
    __asm__ volatile("vwaitq");
    __asm__ volatile("vmulq.xz $vf1,$vf1,Q");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    return r;
}
#else
static inline s128 vec_random_xz(void) {
    s128 r;

    __asm__ volatile("lqc2 $vf13,80(%0)" : : "r"(&D_003B20A0));
    __asm__ volatile("vrinit R,$vf13x\n\tlui %0,0xBFC0\n\tvrnext.x $vf1,R\n\tvrnext.x $vf1,R\n\tvrnext.x $vf1,R\n\tctc2 %0,$vi21\n\tvrnext.z $vf1,R\n\tvrnext.z $vf1,R\n\tvrnext.z $vf1,R\n\tvaddi.xz $vf1,$vf1,I\n\tvmul.xz $vf2,$vf1,$vf1\n\tvaddz.x $vf2,$vf2,$vf2z\n\tvrsqrt Q,$vf0w,$vf2x\n\tvsub.yw $vf1,$vf0,$vf0\n\tvwaitq\n\tvmulq.xz $vf1,$vf1,Q" : "=r"(r));
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    __asm__ volatile("vrget.x $vf13,R\n\tsqc2 $vf13,%0" : "=m"(((RandomState *) &D_003B20A0)->seed));
    return r;
}
#endif

#endif
