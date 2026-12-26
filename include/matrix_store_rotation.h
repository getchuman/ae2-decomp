#ifndef MATRIX_STORE_ROTATION_H
#define MATRIX_STORE_ROTATION_H
#include "vu0.h"

/* mat_store_rotation with stack-relative addressing. */
static inline void mat_store_rotation_at(s128 *to) {
    __asm__ volatile("sqc2 $vf6,%0" : "=m"(to[0]));
    __asm__ volatile("sqc2 $vf7,%0" : "=m"(to[1]));
    __asm__ volatile("sqc2 $vf8,%0" : "=m"(to[2]));
    __asm__ volatile("sqc2 $vf0,%0" : "=m"(to[3]));
}
#endif
