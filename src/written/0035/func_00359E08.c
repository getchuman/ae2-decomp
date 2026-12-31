#include "common.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

/* The vector 7 of `to` a part of the way towards the vector of `from`; the old one stays on the stack, but nothing reads it.
   Matching device: the block that runs once keeps the two limits together, perhaps a macro in the original. */
void func_00359E08(VecUnion *from, VecUnion *to) {
    VecUnion saved;
    f32 amount = from[1].f[0];
    f32 one, zero;
    s128 start, end;

    do {
        one = 1.0f;
        zero = 0.0f;
    } while (0);
    start = to[7].v;
    amount = float_max(float_min(amount, one), zero);
    end = from[1].v;
    saved.v = start;
    to[7].v = vec_lerp(start, end, amount);
}
