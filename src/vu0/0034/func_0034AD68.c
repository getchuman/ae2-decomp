#include "common.h"

/* Follows func_0034AD70, which leaves its results in $vf4-$vf7: $vf6. */
s128 func_0034AD68(void) {
    s128 v;

    __asm__ volatile("qmfc2 %0,$vf6" : "=r"(v));
    return v;
}
