#ifndef OBJECT_SCALE_H
#define OBJECT_SCALE_H
#include "common.h"

/* Matching device: vec_set with registers fixed for the following matrix scale. */
static inline s128 scale_vector(f32 x, f32 y, f32 z, f32 w) {
    register s128 low __asm__("$3"), high __asm__("$4");

    __asm__("ppacw %0,%2,%1" : "=r"(low) : "r"(x), "r"(y));
    __asm__("ppacw %0,%2,%1" : "=r"(high) : "r"(z), "r"(w));
    __asm__ volatile("nop");
    __asm__("ppacw %0,%2,%1" : "=r"(low) : "r"(low), "r"(high));
    return low;
}

/* mat_scale with the destination in a1 and source in v0, both pointing to the same matrix. */
static inline void scale_in_place(void *dst, s128 a) {
    register void *to __asm__("$5") = dst;
    register void *from __asm__("$2") = to;
    __asm__ volatile("lqc2 $vf1,%0\n\tlqc2 $vf2,%1\n\tlqc2 $vf3,%2\n\tlqc2 $vf4,%3" : : "m"(((s128 *) from)[0]), "m"(((s128 *) from)[1]), "m"(((s128 *) from)[2]), "m"(((s128 *) from)[3]));
    __asm__ volatile("qmtc2 %0,$vf5" : : "r"(a));
    __asm__ volatile("vmulx.xyz $vf1,$vf1,$vf5x\n\tvmuly.xyz $vf2,$vf2,$vf5y\n\tvmulz.xyz $vf3,$vf3,$vf5z");
    __asm__ volatile("sqc2 $vf1,%0\n\tsqc2 $vf2,%1\n\tsqc2 $vf3,%2\n\tsqc2 $vf4,%3" : : "m"(((s128 *) to)[0]), "m"(((s128 *) to)[1]), "m"(((s128 *) to)[2]), "m"(((s128 *) to)[3]));
}

#endif
