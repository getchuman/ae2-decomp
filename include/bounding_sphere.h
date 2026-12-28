#ifndef AE2_BOUNDING_SPHERE_H
#define AE2_BOUNDING_SPHERE_H

#include "common.h"

/* VU0 takes opposite corners in vf5 and vf6. The midpoint goes in xyz and the radius in w. */
static inline void sphere_half(void)
{
    __asm__ volatile("ctc2 %0,$21" : : "r"(0.5f));
}

static inline void sphere_from_corners(void)
{
    __asm__ volatile("vmulai.xyzw ACC,$vf5,I\n\tvmaddi.xyzw $vf6,$vf6,I");
    __asm__ volatile("vsub.xyzw $vf5,$vf6,$vf5\n\tvmul.xyzw $vf5,$vf5,$vf5");
    __asm__ volatile("vmulax.xyzw ACC,$vf0,$vf5x\n\tvmadday.xyzw ACC,$vf0,$vf5y\n\tvmaddz.xyzw $vf5,$vf0,$vf5z");
    __asm__ volatile("vsqrt Q,$vf5w\n\tvwaitq\n\tvmulq.w $vf6,$vf0,Q");
}

#endif
