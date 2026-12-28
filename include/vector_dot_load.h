#ifndef VECTOR_DOT_LOAD_H
#define VECTOR_DOT_LOAD_H

#include "vu0.h"

/* Same dot product as vec_dot. The second vector is read from memory
 * after the first has been sent to VU0. The volatile read preserves that
 * ordering and prevents reuse of a previous copy of the vector. */
#define vec_dot_load(a, b) ({ \
    s128 result_; \
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); \
    __asm__ volatile("qmtc2 %0,$vf2" : : "r"(*(const volatile s128 *)(b))); \
    __asm__ volatile("vmul.xyz $vf1,$vf1,$vf2\n\t" \
                     "vaddy.x $vf1,$vf1,$vf1y\n\t" \
                     "vaddz.x $vf1,$vf1,$vf1z"); \
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(result_)); \
    result_; \
})

#endif
