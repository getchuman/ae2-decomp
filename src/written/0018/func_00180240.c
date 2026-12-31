#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s128 direction_between(s128, s128);
f32 distance_between(s128, s128);

void func_00180240(s32 arg0) {
    f32 jitter = M2C_FIELD(arg0, f32 *, 0x7C);
    s128 end, step;
    f32 distance;
    s32 i;

    if (!M2C_FIELD(arg0, s32 *, 0x80)) return;
    M2C_FIELD(arg0, s128 *, 0x10) = (s128) 0;
    end = vec_add(M2C_FIELD(arg0, s128 *, 0), M2C_FIELD(arg0, s128 *, 0x20));
    distance = distance_between(M2C_FIELD(arg0, s128 *, 0), end) / (f32) M2C_FIELD(arg0, s32 *, 0x64);
    step = vec_scale(direction_between(M2C_FIELD(arg0, s128 *, 0), end), distance);
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x64); i++) {
        f32 x, y, z;
        s128 offset, point;

        M2C_FIELD(arg0, s128 *, 0x10) = vec_add(M2C_FIELD(arg0, s128 *, 0x10), step);
        x = 2.0f * (jitter * random_unit()) - jitter;
        y = 2.0f * (jitter * random_unit()) - jitter;
        z = 2.0f * (jitter * random_unit()) - jitter;
        offset = vec_set(x, y, z, 0.0f);
        point = vec_add(M2C_FIELD(arg0, s128 *, 0x10), offset);
        M2C_FIELD(i * 0x10 + M2C_FIELD(arg0, s32 *, 0x6C), VecUnion *, 0).v = point;
    }
    M2C_FIELD(arg0, s32 *, 0x68) = M2C_FIELD(arg0, s32 *, 0x64) - 1;
    if (M2C_FIELD(arg0, s32 *, 0x84) >= 0 && --M2C_FIELD(arg0, s32 *, 0x84) <= 0) {
        M2C_FIELD(arg0, s32 *, 0x80) = 0;
    }
}
