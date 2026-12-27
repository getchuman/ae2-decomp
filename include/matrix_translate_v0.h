#ifndef MATRIX_TRANSLATE_V0_H
#define MATRIX_TRANSLATE_V0_H

#include "vu0.h"
#include "matrix_stack.h"

/* Matching device: matrix_translate consumes the vector from v0 in func_00206220. */
static inline void matrix_translate_v0(s128 value) {
    register s128 v __asm__("$2") = value;
    vu0_save_8();
    __asm__ volatile("vmr32.xyzw $vf3,$vf0\n\tqmtc2 %0,$vf4\n\tvmr32.xyzw $vf2,$vf3\n\tvmove.w $vf4,$vf0\n\tvmr32.xyzw $vf1,$vf2" : : "r"(v));
    matrix_load_top();
    vu0_multiply_4();
    matrix_store_top();
    vu0_restore_8();
}

#endif
