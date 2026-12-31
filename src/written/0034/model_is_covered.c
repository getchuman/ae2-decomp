#include "model_parts.h"
#include "bounding_sphere.h"

s32 covers_hide_sphere(s128);

static inline void store_vf6(s128 *to) {
    __asm__ volatile("sqc2 $vf6,%0" : "=m"(*to));
}

s32 model_is_covered(s32 id, s128 *matrix)
{
    Model *model = &D_0053672C[id];
    s128 sphere;

    sphere_half();
    __asm__ volatile("lqc2 $vf1,0(%0)\n\tlqc2 $vf2,16(%0)\n\tlqc2 $vf3,32(%0)\n\tlqc2 $vf4,48(%0)" : : "r"(matrix));
    __asm__ volatile("lqc2 $vf5,%0" : : "m"(model->min));
    __asm__ volatile("lqc2 $vf6,%0" : : "m"(model->max));
    __asm__ volatile("vmove.w $vf5,$vf0\n\tvmove.w $vf6,$vf0");
    __asm__ volatile("vmulax.xyzw ACC,$vf1,$vf5x\n\tvmadday.xyzw ACC,$vf2,$vf5y\n\tvmaddaz.xyzw ACC,$vf3,$vf5z\n\tvmaddw.xyzw $vf5,$vf4,$vf5w");
    __asm__ volatile("vmulax.xyzw ACC,$vf1,$vf6x\n\tvmadday.xyzw ACC,$vf2,$vf6y\n\tvmaddaz.xyzw ACC,$vf3,$vf6z\n\tvmaddw.xyzw $vf6,$vf4,$vf6w");
    sphere_from_corners();
    store_vf6(&sphere);
    return covers_hide_sphere(sphere);
}
