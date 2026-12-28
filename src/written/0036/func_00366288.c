#include "common.h"

extern s128 D_003DD2A0[], D_003DD3C0[];

/* VU0 input matrices for the vertex transform. */
static inline void vertex_matrices(s128 *model, s128 *light)
{
    __asm__ volatile("lqc2 $vf1,0(%0)\n\tlqc2 $vf2,16(%0)\n\tlqc2 $vf3,32(%0)\n\tlqc2 $vf4,48(%0)" : : "r"(model));
    __asm__ volatile("lqc2 $vf5,0(%0)\n\tlqc2 $vf6,16(%0)\n\tlqc2 $vf7,32(%0)" : : "r"(light));
    __asm__ volatile("vmulax.xyzw ACC,$vf5,$vf1x\n\tvmadday.xyzw ACC,$vf6,$vf1y\n\tvmaddz.xyzw $vf22,$vf7,$vf1z");
    __asm__ volatile("vmulax.xyzw ACC,$vf5,$vf2x\n\tvmadday.xyzw ACC,$vf6,$vf2y\n\tvmaddz.xyzw $vf23,$vf7,$vf2z");
    __asm__ volatile("vmulax.xyzw ACC,$vf5,$vf3x\n\tvmadday.xyzw ACC,$vf6,$vf3y\n\tvmaddz.xyzw $vf24,$vf7,$vf3z");
    __asm__ volatile("lqc2 $vf5,0(%0)\n\tlqc2 $vf6,16(%0)\n\tlqc2 $vf7,32(%0)\n\tlqc2 $vf8,48(%0)" : : "r"(D_003DD3C0));
    __asm__ volatile("vmulax.xyzw ACC,$vf5,$vf1x\n\tvmadday.xyzw ACC,$vf6,$vf1y\n\tvmaddaz.xyzw ACC,$vf7,$vf1z\n\tvmaddw.xyzw $vf25,$vf8,$vf1w");
    __asm__ volatile("vmulax.xyzw ACC,$vf5,$vf2x\n\tvmadday.xyzw ACC,$vf6,$vf2y\n\tvmaddaz.xyzw ACC,$vf7,$vf2z\n\tvmaddw.xyzw $vf26,$vf8,$vf2w");
    __asm__ volatile("vmulax.xyzw ACC,$vf5,$vf3x\n\tvmadday.xyzw ACC,$vf6,$vf3y\n\tvmaddaz.xyzw ACC,$vf7,$vf3z\n\tvmaddw.xyzw $vf27,$vf8,$vf3w");
    __asm__ volatile("vmulax.xyzw ACC,$vf5,$vf4x\n\tvmadday.xyzw ACC,$vf6,$vf4y\n\tvmaddaz.xyzw ACC,$vf7,$vf4z\n\tvmaddw.xyzw $vf28,$vf8,$vf4w");
    __asm__ volatile("lqc2 $vf29,64(%0)" : : "r"(D_003DD2A0));
    __asm__ volatile("lqc2 $vf30,80(%0)" : : "r"(D_003DD2A0));
    __asm__ volatile("lqc2 $vf18,64(%0)\n\tlqc2 $vf19,80(%0)\n\tlqc2 $vf20,96(%0)" : : "r"(light));
    __asm__ volatile("lqc2 $vf21,112(%0)" : : "r"(light));
}

static inline void transform_vertex(s128 *dst, s128 *src)
{
    __asm__ volatile("lqc2 $vf1,0(%0)\n\tlqc2 $vf2,16(%0)\n\tlqc2 $vf3,32(%0)\n\tlqc2 $vf4,48(%0)" : : "r"(src));
    __asm__ volatile("vcallms 0xF18\n\tqmfc2.i $0,$vf0");
    __asm__ volatile("sqc2 $vf1,0(%0)\n\tsqc2 $vf3,32(%0)\n\tsqc2 $vf4,48(%0)" : : "r"(dst) : "memory");
}

void func_00366288(s128 *dst, s128 *src, s128 *model, s128 *light, s32 count)
{
    vertex_matrices(model, light);
    if (count > 0) {
        do {
            transform_vertex(dst, src);
            src += 4;
            dst += 4;
        } while (--count);
    }
}
