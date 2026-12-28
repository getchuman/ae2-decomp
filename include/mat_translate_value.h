#ifndef AE2_MAT_TRANSLATE_VALUE_H
#define AE2_MAT_TRANSLATE_VALUE_H

#include "common.h"

/* Like mat_translation in vu0.h, taking the vector by value to retain the stack load. */
static inline void mat_translate_value(void *result, s128 v) {
    s128 *m = result;
    s128 x, y, z, w;

    __asm__ volatile("vmr32.xyzw $vf1,$vf0");
    __asm__ volatile("lqc2 $vf2,%0" : : "m"(v));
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
