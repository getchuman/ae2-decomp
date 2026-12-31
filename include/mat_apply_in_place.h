#ifndef MAT_APPLY_IN_PLACE_H
#define MAT_APPLY_IN_PLACE_H

#include "common.h"

/* matching device: mat_apply with the result held in the input variable.
 * This changes which vector survives the calls in launcher_step. */
static inline s128 mat_apply_in_place(void *m, s128 a) {
    __asm__ volatile("lqc2 $vf5,%0\n\tlqc2 $vf6,%1\n\tlqc2 $vf7,%2\n\tlqc2 $vf8,%3" : : "m"(((s128 *) m)[0]), "m"(((s128 *) m)[1]), "m"(((s128 *) m)[2]), "m"(((s128 *) m)[3]));
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a));
    __asm__ volatile("vmulax.xyzw ACC,$vf5,$vf1x\n\tvmadday.xyzw ACC,$vf6,$vf1y\n\tvmaddaz.xyzw ACC,$vf7,$vf1z\n\tvmaddw.xyzw $vf1,$vf8,$vf1w" );
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(a));
    return a;
}

#endif
