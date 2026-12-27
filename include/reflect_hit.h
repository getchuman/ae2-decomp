#ifndef REFLECT_HIT_H
#define REFLECT_HIT_H
#include "vu0.h"

typedef struct {
    s128 position;
    s128 velocity;
    f32 speed;
} Ray;


/* The two operations share VU0 registers. The first loads position, velocity,
 * impact and normal into vf1 through vf4 and measures distance to impact. */
#define measure_impact(start, hit, normal, distance) do { \
    __asm__ volatile("lqc2 $vf1,%0" : : "m"((start)->position)); \
    __asm__ volatile("lqc2 $vf2,%0" : : "m"((start)->velocity)); \
    __asm__ volatile("lqc2 $vf3,%0" : : "m"(hit)); \
    __asm__ volatile("lqc2 $vf4,%0" : : "m"(normal)); \
    __asm__ volatile("vsub.xyzw $vf10,$vf3,$vf1\n\tvmul.xyzw $vf11,$vf10,$vf10\n\t" \
                     "vmulax.w ACC,$vf0,$vf11x\n\tvmadday.w ACC,$vf0,$vf11y\n\t" \
                     "vmaddz.w $vf11,$vf0,$vf11z\n\tvsqrt Q,$vf11w\n\tvwaitq\n\tvaddq.x $vf11,$vf0,Q"); \
    __asm__ volatile("sqc2 $vf11,%0" : "=m"(distance)); \
} while (0)

/* Reflect velocity about the normal with v - 2(v.n)n. Normalize the
 * reflection, scale to the original speed and move to the impact point. */
static inline void reflect_hit(Ray *start) {
    __asm__ volatile("vmul.xyz $vf10,$vf2,$vf4\n\tvaddy.x $vf10,$vf10,$vf10y\n\tvaddz.x $vf10,$vf10,$vf10z");
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(-2.0f));
    __asm__ volatile("vnop\n\tvmuli.xyzw $vf10,$vf10,I\n\tvmulx.xyzw $vf10,$vf4,$vf10x\n\t"
                     "vadd.xyzw $vf2,$vf2,$vf10\n\tvmul.xyz $vf13,$vf2,$vf2\n\t"
                     "vaddy.x $vf13,$vf13,$vf13y\n\tvaddz.x $vf13,$vf13,$vf13z\n\t"
                     "vrsqrt Q,$vf0w,$vf13x\n\tvaddx.w $vf2,$vf2,$vf0x\n\tvwaitq\n\tvmulq.xyz $vf2,$vf2,Q");
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(*(volatile f32 *)&start->speed));
    __asm__ volatile("vnop\n\tvmuli.xyzw $vf2,$vf2,I");
    __asm__ volatile("sqc2 $vf3,%0" : "=m"((start)->position));
    __asm__ volatile("sqc2 $vf2,%0" : "=m"((start)->velocity));
}
#endif
