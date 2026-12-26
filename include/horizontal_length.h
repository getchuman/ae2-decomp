#ifndef HORIZONTAL_LENGTH_H
#define HORIZONTAL_LENGTH_H
#include "vu0.h"

/* Like vec_distance_xz, starting from a displacement rather than two positions. */
static inline s128 horizontal_length(s128 delta) {
    s128 length;

    __asm__ volatile("qmtc2 %0,$vf13" : : "r"(delta));
    __asm__ volatile("vmul.xyzw $vf13,$vf13,$vf13\n\tvaddz.x $vf13,$vf13,$vf13z\n\tvsqrt Q,$vf13x\n\tvwaitq\n\tvaddq.x $vf13,$vf0,Q");
    __asm__ volatile("qmfc2 %0,$vf13" : "=r"(length));
    return length;
}

/* Matching device: volatile low_float reads the horizontal length before the vertical delta. */
static inline f32 horizontal_length_x(s128 v) {
    f32 f;

    __asm__ volatile("sll %0,%1,0" : "=r"(f) : "r"(v));
    return f;
}

#endif
