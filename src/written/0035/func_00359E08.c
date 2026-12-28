#include "common.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

void func_00359E08(VecUnion *a, VecUnion *b) {
    /* Matching device: the original spills the starting vector once and
       keeps a register copy for the VU0 blend. */
    s128 saved;
    register f32 amount __asm__("$f0") = a[1].f[0];
    f32 one = 1.0f;
    register f32 zero __asm__("$f2") = 0.0f;
    register s128 start __asm__("$2") = b[7].v;
    register s128 end __asm__("$3");
    __asm__("" : "+r"(start) : "f"(amount), "f"(one), "f"(zero));
    amount = float_max(float_min(amount, one), zero);
    end = a[1].v;
    saved = start;
    __asm__("" : "+r"(start) : "m"(saved));
    b[7].v = vec_lerp(start, end, amount);
}
