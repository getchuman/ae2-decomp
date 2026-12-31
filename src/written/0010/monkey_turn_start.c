#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "float_minmax.h"
f32 float_atan(f32);
s32 monkey_get_config(s32);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
f32 func_00207D80(s32) __attribute__((pure));
typedef struct { s32 w[8]; } Words8;
static inline f32 angle_of(f32 x, f32 z) {
    f32 r;
    if (z == 0.0f) {
        r = 1.5707963f;
        if (x < 0.0f) {
            r = -1.5707963f;
        }
    } else {
        r = float_atan(x / z);
        if (z < 0.0f) {
            r += x < 0.0f ? -3.1415926f : 3.1415926f;
        }
    }
    return r;
}

s32 monkey_turn_start(s32 arg0) {
    s128 t[2];
    s32 o = monkey_task_owner(arg0);
    s32 w = func_001FEE58(arg0);
    s32 m = monkey_model(o);
    s32 a;
    s32 reverse;
    f32 d, x, z;

    *(Words8 *) t = *(Words8 *) func_001FEE58(arg0);
    M2C_FIELD(w, f32 *, 0x10) = func_00207D80(m);
    z = low_float(pcpyud_a0(t[0]));
    x = low_float(t[0]);
    M2C_FIELD(w, f32 *, 0x14) = angle_of(x, z);
    d = angle_wrap(M2C_FIELD(w, f32 *, 0x14) - M2C_FIELD(w, f32 *, 0x10));
    M2C_FIELD(w, f32 *, 0x18) = d;
    reverse = M2C_FIELD(t, s32 *, 0x10);
    a = monkey_get_config(o);
    if (d > 0.0f) {
        M2C_FIELD(w, s128 *, 0) = reverse ? M2C_FIELD(a, s128 *, 0x1B0) : M2C_FIELD(a, s128 *, 0x190);
    } else {
        M2C_FIELD(w, s128 *, 0) = reverse ? M2C_FIELD(a, s128 *, 0x1C0) : M2C_FIELD(a, s128 *, 0x1A0);
    }
    return float_abs(M2C_FIELD(w, f32 *, 0x18)) < 0.1f ? 2 : 1;
}
