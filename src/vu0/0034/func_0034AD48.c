#include "common.h"
#include "mmi.h"

/* Follows func_0034AD70, which leaves its results in $vf4-$vf7: the z of $vf7. */
f32 func_0034AD48(void) {
    s128 v;

    __asm__ volatile("qmfc2 %0,$vf7" : "=r"(v));
    return low_float(prot3w(pcpyud_a0(v)));
}
