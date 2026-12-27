#include "effect_projection.h"

/* Keep the camera-space matrix in vf1..vf4 alongside the projected matrix. */
static inline void effect_view_matrix(void)
{
    __asm__ volatile("lqc2 $vf25,0(%0)\n\tlqc2 $vf26,16(%0)\n\tlqc2 $vf27,32(%0)\n\tlqc2 $vf28,48(%0)" : : "r"(D_003DD300));
    __asm__ volatile("vmulax.xyzw ACC,$vf25,$vf17x\n\tvmadday.xyzw ACC,$vf26,$vf17y\n\tvmaddaz.xyzw ACC,$vf27,$vf17z\n\tvmaddw.xyzw $vf1,$vf28,$vf17w\n\tvmulax.xyzw ACC,$vf25,$vf18x\n\tvmadday.xyzw ACC,$vf26,$vf18y\n\tvmaddaz.xyzw ACC,$vf27,$vf18z\n\tvmaddw.xyzw $vf2,$vf28,$vf18w\n\tvmulax.xyzw ACC,$vf25,$vf19x\n\tvmadday.xyzw ACC,$vf26,$vf19y\n\tvmaddaz.xyzw ACC,$vf27,$vf19z\n\tvmaddw.xyzw $vf3,$vf28,$vf19w\n\tvmulax.xyzw ACC,$vf25,$vf20x\n\tvmadday.xyzw ACC,$vf26,$vf20y\n\tvmaddaz.xyzw ACC,$vf27,$vf20z\n\tvmaddw.xyzw $vf4,$vf28,$vf20w");
}

void func_00365540(s128 *model)
{
    __asm__ volatile("lqc2 $vf17,0(%0)\n\tlqc2 $vf18,16(%0)\n\tlqc2 $vf19,32(%0)\n\tlqc2 $vf20,48(%0)" : : "r"(model));
    effect_load_projection();
    effect_view_matrix();
    effect_project_matrix();
}
