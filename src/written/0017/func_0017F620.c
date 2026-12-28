#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
f32 func_0017C4C0(s128, s128);
s128 func_0017C778(void);
s32 func_002C3208(void);
s32 func_002C3218(void);

s128 func_0017F620(s128 point, f32 scale) {
    f32 distance;
    f32 factor;
    s128 axis;
    s128 origin;
    s32 mode;
    /* Matching device: schedule the second mode test constant in v1. */
    register s32 three __asm__("$3");

    mode = func_002C3218();
    origin = func_0017C778();
    axis = M2C_FIELD(func_002C3208(), s128 *, 0x20);
    distance = func_0017C4C0(point, origin);
    factor = 0.7f;
    distance = distance * 0.01f;
    three = 3;
    if (mode == 2) {
        return vec_add(vec_scale(axis, scale * factor * distance), origin);
    }
    if (mode == three) {
        factor = 1.3f;
        return vec_add(vec_scale(axis, scale * factor * distance), origin);
    }
    return origin;
}
