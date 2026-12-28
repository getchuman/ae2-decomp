#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

#define SPEED M2C_MEMBER(obj, f32 *, 0x3F0)
#define POS M2C_MEMBER(obj, s128 *, 0x1E0)

s32 func_00305C78(void *obj, int decay) {
    /* Matching device: keep the scale input in v1 and a distinct exit for the stopped case. */
    register s128 v __asm__("$3");

    if (!decay) {
        v = vec_with_y(vec_random(), 0.0f);
        POS = vec_scale(v, SPEED);
        SPEED += (0.49999998f - SPEED) * 0.15000004f;
    } else if (SPEED > 0.001f) {
        SPEED *= 0.85f;
        v = vec_with_y(vec_random(), 0.0f);
        POS = vec_scale(v, SPEED);
    } else {
        POS = vec_unit_w();
        goto stopped;
    }
    goto done;
stopped:
    return 1;
done:
    return 0;
}
