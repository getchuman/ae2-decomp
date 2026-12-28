#ifndef VU0_PLANAR_H
#define VU0_PLANAR_H
#include "vu0.h"

/* func_001864D0. Matching device: the first transfer in each XZ operation
   uses v0, allowing the following load to reuse the same register. */
static inline s128 distance_from_xz(s128 *p, s128 b) {
    s128 r;
    register s128 a __asm__("$2") = *p;
    __asm__ volatile("qmtc2 %0,$vf13" : : "r"(a));
    __asm__ volatile("qmtc2 %0,$vf14" : : "r"(b));
    __asm__ volatile("vsub.xyzw $vf13,$vf14,$vf13\n\tvmul.xyzw $vf13,$vf13,$vf13\n\tvaddz.x $vf13,$vf13,$vf13z\n\tvsqrt Q,$vf13x\n\tvwaitq\n\tvaddq.x $vf13,$vf0,Q");
    __asm__ volatile("qmfc2 %0,$vf13" : "=r"(r));
    return r;
}

static inline s128 vec_add_flat(s128 *a, s128 b) {
    s128 r;
    register s128 change __asm__("$2") = b;

    __asm__ volatile("qmtc2 %0,$vf13" : : "r"(change));
    __asm__ volatile("qmtc2 %0,$vf14" : : "r"(*a));
    __asm__ volatile("vadd.xz $vf14,$vf14,$vf13");
    __asm__ volatile("qmfc2 %0,$vf14" : "=r"(r));
    return r;
}

#endif
