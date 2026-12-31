#ifndef CLIP_POINT_H
#define CLIP_POINT_H
#include "common.h"

/* The point that the VU0 program of model_is_outside leaves in $vf13. */
static inline s128 clip_point(void) {
    s128 r;

    __asm__ volatile("qmfc2 %0,$vf13" : "=r"(r));
    return r;
}

#endif
