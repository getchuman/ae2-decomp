#ifndef MIRROR_VELOCITY_H
#define MIRROR_VELOCITY_H

#include "mmi.h"

static inline s128 with_x2(s128 v, f32 x) {
    s128 low, high;
    __asm__("pextlw %0,%2,%1" : "=r"(low) : "r"(v), "r"(x));
    low = prot3w(low);
    high = pcpyud(v, v);
    __asm__("pcpyld %0,%1,%2" : "=r"(low) : "r"(high), "r"(low));
    return low;
}

/* Matching device: vec_scale with the reflected velocity in v1. */
static inline s128 scale_velocity(s128 value) {
    register s128 a __asm__("$3") = value;
    s128 r_;
    f32 b = -1.0f;
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a));
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(b));
    __asm__ volatile("vnop");
    __asm__ volatile("vmuli.xyzw $vf1,$vf1,I");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_));
    return r_;
}

#endif
