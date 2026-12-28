#ifndef GRID_TRANSLATION_H
#define GRID_TRANSLATION_H
#include "mmi.h"

/* func_001C3598. Matching device: keep the initial Z offset in v0 and
   emit both copies of the shared X/Z spacing when building the step vectors. */
static inline s128 grid_offset(f32 offset) {
    register s128 origin __asm__("$2");

    __asm__ volatile("ppacw %0,$0,%1" : "=r"(origin) : "r"(offset));
    __asm__ volatile("ppacw %0,%1,$0" : "=r"(origin) : "r"(origin));
    return origin;
}

static inline s128 grid_spacing(u32 bits) {
    s128 packed;

    __asm__ volatile("ppacw %0,$0,%1" : "=r"(packed) : "r"(bits));
    return packed;
}
#endif
