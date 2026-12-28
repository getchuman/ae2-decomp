#ifndef MATRIX_TRANSLATE_SPLIT_H
#define MATRIX_TRANSLATE_SPLIT_H

#include "vu0.h"
#include "matrix_stack.h"

/* matching device: the last ppacw writes its low input register in func_001CEE60. */
static inline s128 vec_set_low(f32 x, f32 y, f32 z, f32 w) {
    s128 low, high;

    __asm__("ppacw %0,%2,%1" : "=r"(low) : "r"(x), "r"(y));
    __asm__("ppacw %0,%2,%1" : "=r"(high) : "r"(z), "r"(w));
    __asm__ volatile("nop");
    __asm__("ppacw %0,%2,%1" : "=r"(low) : "0"(low), "r"(high));
    return low;
}

/* matching device: split matrix_translate after the vector transfer. The extra
 * statement changes register allocation without changing the VU0 operations. */
static inline void matrix_translate_split(s128 v) {
    vu0_save_8();
    __asm__ volatile("vmr32.xyzw $vf3,$vf0\n\tqmtc2 %0,$vf4" : : "r"(v));
    __asm__ volatile("vmr32.xyzw $vf2,$vf3\n\tvmove.w $vf4,$vf0\n\tvmr32.xyzw $vf1,$vf2");
    matrix_load_top();
    vu0_multiply_4();
    matrix_store_top();
    vu0_restore_8();
}

#endif
