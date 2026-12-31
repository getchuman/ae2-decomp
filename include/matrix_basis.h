#ifndef MATRIX_BASIS_H
#define MATRIX_BASIS_H
#include "vu0.h"

/* Form the three scaled basis vectors. Translation is supplied separately.
 * A plain block: do { } while (0) keeps the compiler from moving instructions across its end. */
#define mat_scale_basis(m, scale) { \
    __asm__ volatile("qmtc2 %0,$vf4" : : "r"(scale));\
    __asm__ volatile("vsub.xyzw $vf1,$vf0,$vf0\n\tvsub.xyzw $vf2,$vf0,$vf0\n\tvsub.xyzw $vf3,$vf0,$vf0");\
    __asm__ volatile("vadd.x $vf1,$vf1,$vf4\n\tvadd.y $vf2,$vf2,$vf4\n\tvadd.z $vf3,$vf3,$vf4");\
    __asm__ volatile("sqc2 $vf1,%0\n\tsqc2 $vf2,%1\n\tsqc2 $vf3,%2"\
                     : "=m"(m[0].v), "=m"(m[1].v), "=m"(m[2].v));\
}

#endif
