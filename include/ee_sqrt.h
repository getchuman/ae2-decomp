#ifndef EE_SQRT_H
#define EE_SQRT_H

#include "common.h"

/* The EE square-root instruction. The disassembler prints c1 0x4
 * for sqrt.s $f0,$f0 in func_00111520. */
static inline f32 ee_sqrt(f32 x) {
    __asm__ volatile("sqrt.s %0,%0" : "+f"(x));
    return x;
}

#endif
