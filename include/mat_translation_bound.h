#ifndef MAT_TRANSLATION_BOUND_H
#define MAT_TRANSLATION_BOUND_H
#include "common.h"

/* Matching device: preserve the destination of mat_translation in s1. */
static inline void mat_translation_bound(void *result, void *v) {
    register s128 *m __asm__("$17") = result;
    s128 x, y, z, w;

    __asm__ volatile("vmr32.xyzw $vf1,$vf0");
    __asm__ volatile("lqc2 $vf2,%0" : : "m"(*(s128 *) v));
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(z));
    m[2] = z;
    __asm__ volatile("vmove.w $vf2,$vf0");
    __asm__ volatile("vmr32.xyzw $vf1,$vf1");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(y));
    m[1] = y;
    __asm__ volatile("vmr32.xyzw $vf1,$vf1");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(x));
    m[0] = x;
    __asm__ volatile("qmfc2 %0,$vf2" : "=r"(w));
    m[3] = w;
}

#endif
