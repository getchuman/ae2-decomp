#ifndef BASIS_ORTHO_H
#define BASIS_ORTHO_H
#include "vu0.h"
#include "matrix_stack.h"

/* The input pair lives in vf1 and vf2. Normalize the second axis and
 * use two cross products to form a right-handed orthonormal frame. */
#define BASIS_NORMALIZE(v) do { \
    __asm__ volatile("vmul.xyz $vf13," v "," v "\n\t" \
                     "vaddy.x $vf13,$vf13,$vf13y\n\t" \
                     "vaddz.x $vf13,$vf13,$vf13z\n\t" \
                     "vrsqrt Q,$vf0w,$vf13x\n\t" \
                     "vaddx.w " v "," v ",$vf0x\n\t" \
                     "vwaitq\n\t" \
                     "vmulq.xyz " v "," v ",Q"); \
} while (0)

#define BASIS_CROSS(dst, a, b) do { \
    __asm__ volatile("vopmula.xyz ACC," a "," b "\n\t" \
                     "vopmsub.xyz " dst "," b "," a "\n\t" \
                     "vsub.w " dst ",$vf0,$vf0"); \
} while (0)

static inline void basis_orthonormalize(s128 *a, s128 *b) {
    __asm__ volatile("lqc2 $vf1,%0\n\tlqc2 $vf2,%1" : : "m"(*a), "m"(*b));
    BASIS_NORMALIZE("$vf2");
    BASIS_CROSS("$vf3", "$vf1", "$vf2");
    BASIS_NORMALIZE("$vf3");
    BASIS_CROSS("$vf1", "$vf2", "$vf3");
}

#undef BASIS_NORMALIZE
#undef BASIS_CROSS

static inline void basis_store_xyz(Matrix *m) {
    __asm__ volatile("sqc2 $vf1,%0" : "=m"(m->row[0]));
    __asm__ volatile("sqc2 $vf2,%0" : "=m"(m->row[1]));
    __asm__ volatile("sqc2 $vf3,%0" : "=m"(m->row[2]));
}

static inline void basis_store_zxy(Matrix *m) {
    __asm__ volatile("sqc2 $vf3,%0" : "=m"(m->row[0]));
    __asm__ volatile("sqc2 $vf1,%0" : "=m"(m->row[1]));
    __asm__ volatile("sqc2 $vf2,%0" : "=m"(m->row[2]));
}

#endif
