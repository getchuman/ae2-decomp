#include "model_parts.h"

extern s128 D_003DD300[], D_003DD3C0[];

/* As in vertex_begin, with the caller's matrix and the combined projection. */
static inline void project_bounds(s128 *matrix)
{
    __asm__ volatile("lqc2 $vf17,0(%0)\n\tlqc2 $vf18,16(%0)\n\tlqc2 $vf19,32(%0)\n\tlqc2 $vf20,48(%0)" : : "r"(matrix));
    __asm__ volatile("lqc2 $vf21,0(%0)\n\tlqc2 $vf22,16(%0)\n\tlqc2 $vf23,32(%0)\n\tlqc2 $vf24,48(%0)" : : "r"(D_003DD3C0));
    __asm__ volatile("vmulax.xyzw ACC,$vf21,$vf17x\n\tvmadday.xyzw ACC,$vf22,$vf17y\n\tvmaddaz.xyzw ACC,$vf23,$vf17z\n\tvmaddw.xyzw $vf25,$vf24,$vf17w\n\tvmulax.xyzw ACC,$vf21,$vf18x\n\tvmadday.xyzw ACC,$vf22,$vf18y\n\tvmaddaz.xyzw ACC,$vf23,$vf18z\n\tvmaddw.xyzw $vf26,$vf24,$vf18w\n\tvmulax.xyzw ACC,$vf21,$vf19x\n\tvmadday.xyzw ACC,$vf22,$vf19y\n\tvmaddaz.xyzw ACC,$vf23,$vf19z\n\tvmaddw.xyzw $vf27,$vf24,$vf19w\n\tvmulax.xyzw ACC,$vf21,$vf20x\n\tvmadday.xyzw ACC,$vf22,$vf20y\n\tvmaddaz.xyzw ACC,$vf23,$vf20z\n\tvmaddw.xyzw $vf28,$vf24,$vf20w");
    __asm__ volatile("lqc2 $vf29,256(%0)" : : "r"(D_003DD300));
    __asm__ volatile("lqc2 $vf30,272(%0)" : : "r"(D_003DD300));
}

s32 func_00347EA0(s32 id, s128 *matrix)
{
    Model *model = &D_0053672C[id];
    s128 *bounds;
    s32 result;

    project_bounds(matrix);
    bounds = &model->min;
    __asm__ volatile("lqc2 $vf1,0(%0)\n\tlqc2 $vf2,16(%0)" : : "r"(bounds));
    __asm__ volatile("vnop\n\tvcallms 0x9E8\n\tcfc2.i %0,$15" : "=r"(result));
    return result;
}
