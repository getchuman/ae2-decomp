#ifndef PIVOT_H
#define PIVOT_H

#include "common.h"

/* Matching device: volatile version of vec_is_nonzero keeps the packed
 * comparison ahead of loading the nonzero result after mat_store_rotation. */
static inline s32 has_pivot(s128 v) {
    s32 r, p;
    s128 e;
    __asm__ volatile("pceqw %0,$0,%1" : "=r"(e) : "r"(v));
    __asm__ volatile("not %0,$0" : "=r"(r));
    __asm__ volatile("pnor %0,$0,%1" : "=r"(e) : "r"(e));
    __asm__ volatile("ppach %0,$0,%1" : "=r"(p) : "r"(e));
    __asm__ volatile("movz %0,$0,%1" : "+r"(r) : "r"(p));
    return r;
}

#endif
