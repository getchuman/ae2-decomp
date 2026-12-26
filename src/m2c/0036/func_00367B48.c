#include "common.h"

f32 __ieee754_expf(f32);

/* Newlib expf wrapper. */
f32 func_00367B48(f32 x) {
    return __ieee754_expf(x);
}
