#ifndef AE2_EFFECT_PROJECTION_H
#define AE2_EFFECT_PROJECTION_H

#include "vu0.h"
#include "mmi.h"

extern s128 D_003DD300[], D_003DD3C0[];

/* Transform the four vectors in vf17..vf20 into vf25..vf28, then load
   the scale and offset. This variant uses the matrix at D_003DD3C0. */
static inline void effect_load_projection(void)
{
    __asm__ volatile("lqc2 $vf21,0(%0)\n\tlqc2 $vf22,16(%0)\n\tlqc2 $vf23,32(%0)\n\tlqc2 $vf24,48(%0)" : : "r"(D_003DD3C0));
}

static inline void effect_project_matrix(void)
{
    __asm__ volatile("vmulax.xyzw ACC,$vf21,$vf17x\n\tvmadday.xyzw ACC,$vf22,$vf17y\n\tvmaddaz.xyzw ACC,$vf23,$vf17z\n\tvmaddw.xyzw $vf25,$vf24,$vf17w\n\tvmulax.xyzw ACC,$vf21,$vf18x\n\tvmadday.xyzw ACC,$vf22,$vf18y\n\tvmaddaz.xyzw ACC,$vf23,$vf18z\n\tvmaddw.xyzw $vf26,$vf24,$vf18w\n\tvmulax.xyzw ACC,$vf21,$vf19x\n\tvmadday.xyzw ACC,$vf22,$vf19y\n\tvmaddaz.xyzw ACC,$vf23,$vf19z\n\tvmaddw.xyzw $vf27,$vf24,$vf19w\n\tvmulax.xyzw ACC,$vf21,$vf20x\n\tvmadday.xyzw ACC,$vf22,$vf20y\n\tvmaddaz.xyzw ACC,$vf23,$vf20z\n\tvmaddw.xyzw $vf28,$vf24,$vf20w");
    __asm__ volatile("lqc2 $vf29,256(%0)" : : "r"(D_003DD300));
    __asm__ volatile("lqc2 $vf30,272(%0)" : : "r"(D_003DD300));
}

static inline void effect_projection(void)
{
    effect_load_projection();
    effect_project_matrix();
}

#endif
