#ifndef MOTION_STEP_H
#define MOTION_STEP_H

#include "float_minmax.h"

/* matching device: the clamps in func_001E8E30 write the result independently
 * of the first operand, unlike float_min and float_max. */
static inline f32 float_min_result(f32 a, f32 b) {
    f32 result;

    __asm__("min.s %0,%1,%2" : "=f"(result) : "f"(a), "f"(b));
    return result;
}
static inline f32 float_max_result(f32 a, f32 b) {
    f32 result;

    __asm__("max.s %0,%1,%2" : "=f"(result) : "f"(a), "f"(b));
    return result;
}

#endif
