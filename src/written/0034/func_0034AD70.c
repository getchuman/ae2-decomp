#include "mmi.h"

/* The w component of a vector as a float. */
static inline f32 component_w(s128 v) {
    return low_float(prot3w(pcpyud_a0(v)));
}

/* Intersect a ray with a plane, leaving the hit in vf6 and scaled products in vf7. */
s32 func_0034AD70(s128 plane, s128 direction, s128 origin)
{
    s128 inputs[3];
    s128 product;
    f32 distance, divisor;

    inputs[0] = plane;
    inputs[2] = direction;
    inputs[1] = origin;
    __asm__ volatile("lqc2 $vf1,%0\n\tlqc2 $vf2,%1\n\tlqc2 $vf3,%2"
                     : : "m"(inputs[0]), "m"(inputs[1]), "m"(inputs[2]));
    __asm__ volatile("vmul.xyzw $vf4,$vf1,$vf2\n\tvmul.xyzw $vf5,$vf1,$vf3\n\t"
                     "vmulax.w ACC,$vf0,$vf4x\n\tvmadday.w ACC,$vf0,$vf4y\n\t"
                     "vmaddaz.w ACC,$vf0,$vf4z\n\tvmaddw.w $vf4,$vf0,$vf1w\n\t"
                     "vmulax.xyzw ACC,$vf0,$vf0x\n\tvmsubax.w ACC,$vf0,$vf5x\n\t"
                     "vmsubay.w ACC,$vf0,$vf5y\n\tvmsubz.w $vf5,$vf0,$vf5z");
    __asm__ volatile("qmfc2.ni %0,$vf4" : "=r"(product));
    distance = component_w(product);
    __asm__ volatile("qmfc2.ni %0,$vf5" : "=r"(product));
    divisor = component_w(product);
    if (divisor * distance <= 0.0f) {
        __asm__ volatile("vsub.xyzw $vf7,$vf0,$vf0");
        return 0;
    }
    __asm__ volatile("vdiv Q,$vf0w,$vf5w\n\tvwaitq\n\t"
                     "vmulw.xyzw $vf3,$vf3,$vf4w\n\tvmulq.xyzw $vf6,$vf3,Q\n\t"
                     "vmulq.xyzw $vf7,$vf4,Q\n\tvadd.xyzw $vf6,$vf6,$vf2");
    return 1;
}
