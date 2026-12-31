#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
#include "ground.h"

typedef struct { s32 w[12]; } Words12;
f32 float_atan(f32);
s32 monkey_get_profile(s32) __attribute__((pure));
s32 monkey_get_config(s32) __attribute__((pure));
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s128 body_place(s32) __attribute__((pure));
f32 func_00207D80(s32) __attribute__((pure));
s32 body_set_motion(s32, s128);

s32 monkey_adjust_start(s32 arg0) {
    s128 t0;
    union { Words12 words; s128 v[3]; } params;
    s128 *p;
    s32 self = monkey_task_owner(arg0);
    s32 data = monkey_get_config(self);
    s32 work = func_001FEE58(arg0);
    s32 speeds = monkey_get_profile(self);
    s32 body = monkey_model(self);
    s128 target;
    s128 dir;
    f32 distance;
    f32 z, x, yaw, delta, diff;

    params.words = *(Words12 *)func_001FEE58(arg0);
    p = params.v;
    M2C_FIELD(work, s128 *, 0) = body_place(body);
    target = find_ground(params.v[0], 35.0f);
    M2C_FIELD(work, s128 *, 0x10) = target;
    M2C_FIELD(work, s128 *, 0x20) = p[1];
    t0 = target;
    distance = vec_x(vec_distance(M2C_FIELD(work, s128 *, 0), t0));
    M2C_FIELD(work, f32 *, 0x30) = func_00207D80(body);
    dir = p[1];
    z = low_float(pcpyud_a0(dir));
    x = low_float(dir);
    if (z == 0.0f) {
        yaw = 1.5707963f;
        if (x < 0.0f) yaw = -1.5707963f;
    } else {
        yaw = float_atan(x / z);
        if (z < 0.0f) {
            if (x < 0.0f) yaw += -3.1415926f;
            else yaw += 3.1415926f;
        }
    }
    delta = yaw - M2C_FIELD(work, f32 *, 0x30);
    M2C_FIELD(work, f32 *, 0x34) = yaw;
    if (delta < 0.0f) diff = float_mod(delta - 3.1415926f, 6.2831851f) + 3.1415926f;
    else diff = float_mod(delta + 3.1415926f, 6.2831851f) - 3.1415926f;
    M2C_FIELD(work, f32 *, 0x38) = diff;
    M2C_FIELD(work, s32 *, 0x40) = M2C_FIELD(p, s32 *, 0x20);
    if (distance < 1.0f) {
        M2C_FIELD(work, s32 *, 0x44) = 1;
    } else {
        if (M2C_FIELD(p, s32 *, 0x20)) {
            M2C_FIELD(work, s32 *, 0x3C) = (s32) (2.0f * (distance / M2C_FIELD(speeds, f32 *, 0x114)));
            body_set_motion(body, M2C_FIELD(data, s128 *, 0x50));
        } else {
            M2C_FIELD(work, s32 *, 0x3C) = (s32) (2.0f * (distance / M2C_FIELD(speeds, f32 *, 0x110)));
            body_set_motion(body, M2C_FIELD(data, s128 *, 0x40));
        }
        M2C_FIELD(work, s32 *, 0x44) = 0;
    }
    return 1;
}
