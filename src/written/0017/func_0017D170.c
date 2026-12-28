#include "common.h"

/* matching device: a square root with the two nop in front of it, but without the compiler's own check of the result behind it.
   So inline assembly in the original is an inference; ae3-decomp has the same block. */
static inline f32 sqrt_after_nops(f32 x) {
    f32 r;

    __asm__ volatile(".set noreorder\n\tnop\n\tnop\n\tsqrt.s %0,%1\n\t.set reorder" : "=f"(r) : "f"(x));
    return r;
}

f32 func_0017D170(f32 a, f32 b) {
    return sqrt_after_nops(2.0f * (-b * a));
}
