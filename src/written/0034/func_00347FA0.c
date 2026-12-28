#include "model_parts.h"
#include "bounding_sphere.h"

s32 func_00352C40(s128);

s32 func_00347FA0(s32 id, s128 *matrix)
{
    Model *model = &D_0053672C[id];
    s128 sphere;
    s32 result;

    sphere_half();
    __asm__ volatile("lqc2 $vf1,0(%0)\n\tlqc2 $vf2,16(%0)\n\tlqc2 $vf3,32(%0)\n\tlqc2 $vf4,48(%0)" : : "r"(matrix));
    __asm__ volatile("lqc2 $vf5,%0" : : "m"(model->min));
    __asm__ volatile("lqc2 $vf6,%0" : : "m"(model->max));
    __asm__ volatile("vmove.w $vf5,$vf0\n\tvmove.w $vf6,$vf0");
    __asm__ volatile("vmulax.xyzw ACC,$vf1,$vf5x\n\tvmadday.xyzw ACC,$vf2,$vf5y\n\tvmaddaz.xyzw ACC,$vf3,$vf5z\n\tvmaddw.xyzw $vf5,$vf4,$vf5w");
    __asm__ volatile("vmulax.xyzw ACC,$vf1,$vf6x\n\tvmadday.xyzw ACC,$vf2,$vf6y\n\tvmaddaz.xyzw ACC,$vf3,$vf6z\n\tvmaddw.xyzw $vf6,$vf4,$vf6w");
    sphere_from_corners();
    __asm__ volatile("sqc2 $vf6,%0" : "=m"(sphere));
    result = func_00352C40(sphere);
    /* Matching device: keep the stack frame until the call returns. */
    __asm__("" : "+r"(result));
    return result;
}
