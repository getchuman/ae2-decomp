#ifndef MATRIX_OFFSET_H
#define MATRIX_OFFSET_H

#include "common.h"

/* matching device: vec_only_y with pcpyld writing its input register.
 * This keeps the first translation in v1 and the second in v0 in func_00208E90. */
static inline s128 offset_y(f32 y) {
    s128 r;

    __asm__("pextlw %0,%1,$0" : "=r"(r) : "r"(y));
    __asm__("pcpyld %0,$0,%1" : "=r"(r) : "0"(r));
    return r;
}

#endif
