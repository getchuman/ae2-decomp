#ifndef MATRIX_INPUT_H
#define MATRIX_INPUT_H
#include "matrix_stack.h"

/* Load the matrix argument for VU0 routines operating on vf1 through vf4. */
static inline void matrix_input(const Matrix *m) {
    __asm__ volatile("lqc2 $vf1,%0" : : "m"(m->row[0]));
    __asm__ volatile("lqc2 $vf2,%0" : : "m"(m->row[1]));
    __asm__ volatile("lqc2 $vf3,%0" : : "m"(m->row[2]));
    __asm__ volatile("lqc2 $vf4,%0" : : "m"(m->row[3]));
}

#endif
