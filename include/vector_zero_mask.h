#ifndef VECTOR_ZERO_MASK_H
#define VECTOR_ZERO_MASK_H

#include "mmi.h"

/* Split vec_is_zero so that a loop can reuse a mask loaded before its pointers. */
static inline s32 vector_zero_mask(void) {
    s32 mask;
    __asm__("not %0,$0" : "=r"(mask));
    return mask;
}

static inline s32 vec_is_zero_with_mask(s128 v, s32 mask) {
    s32 r, p;
    s128 e;
    __asm__("pceqw %0,$0,%1" : "=r"(e) : "r"(v));
    r = mask;
    __asm__("pnor %0,$0,%1" : "=r"(e) : "r"(e));
    __asm__("ppach %0,$0,%1" : "=r"(p) : "r"(e));
    __asm__("movn %0,$0,%1" : "+r"(r) : "r"(p));
    return r;
}

#endif
