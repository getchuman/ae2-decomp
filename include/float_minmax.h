#ifndef FLOAT_MINMAX_H
#define FLOAT_MINMAX_H
#include "common.h"

/* matching device: the smaller or larger of two floats in one instruction; 213 functions contain min.s or max.s. The C compiler never
   uses them for a comparison, so inline assembly in the original is an inference. The <? and >? operators of g++ also give
   them, in case the source turns out to be C++. */
static inline f32 float_min(f32 a, f32 b) {
    f32 r;
    __asm__("min.s %0,%1,%2" : "=f"(r) : "f"(a), "f"(b));
    return r;
}
static inline f32 float_max(f32 a, f32 b) {
    f32 r;
    __asm__("max.s %0,%1,%2" : "=f"(r) : "f"(a), "f"(b));
    return r;
}

#endif
