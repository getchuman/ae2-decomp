#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
#include "ground.h"

typedef struct { s32 w[12]; } Words12;
f32 func_001A2D50(f32);
s32 func_001FE5C0(s32) __attribute__((pure));
s32 func_001FE5E8(s32) __attribute__((pure));
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s128 func_00207D60(s32) __attribute__((pure));
f32 func_00207D80(s32) __attribute__((pure));
s32 func_00208480(s32, s128);

s32 func_00100DB8(s32 arg0) {
    union { Words12 words; s128 v[3]; } params;
    s128 *p;
    s32 self = func_001FEE50(arg0);
    s32 data = func_001FE5E8(self);
    s32 work = func_001FEE58(arg0);
    s32 speeds = func_001FE5C0(self);
    s32 body = func_001FE678(self);
    /* Matching device: keep the ground probe result in a0 through the distance calculation. */
    register s128 target __asm__("$4");
    s128 dir;
    f32 distance;
    f32 z, x, yaw, delta, diff;

    params.words = *(Words12 *)func_001FEE58(arg0);
    p = params.v;
    M2C_FIELD(work, s128 *, 0) = func_00207D60(body);
    target = find_ground(params.v[0], 35.0f);
    M2C_FIELD(work, s128 *, 0x10) = target;
    M2C_FIELD(work, s128 *, 0x20) = p[1];
    distance = vec_x(vec_distance(M2C_FIELD(work, s128 *, 0), target));
    M2C_FIELD(work, f32 *, 0x30) = func_00207D80(body);
    dir = p[1];
    z = low_float(pcpyud_a0(dir));
    x = low_float(dir);
    if (z == 0.0f) {
        yaw = 1.5707963f;
        if (x < 0.0f) yaw = -1.5707963f;
    } else {
        yaw = func_001A2D50(x / z);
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
            func_00208480(body, M2C_FIELD(data, s128 *, 0x50));
        } else {
            M2C_FIELD(work, s32 *, 0x3C) = (s32) (2.0f * (distance / M2C_FIELD(speeds, f32 *, 0x110)));
            func_00208480(body, M2C_FIELD(data, s128 *, 0x40));
        }
        M2C_FIELD(work, s32 *, 0x44) = 0;
    }
    return 1;
}
