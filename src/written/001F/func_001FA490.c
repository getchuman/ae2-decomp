#include "vu0.h"
#include "rotation_update.h"
#include "m2c_macros.h"

s32 func_001B7A88(s32, s128, f32);
s32 func_001B7E98(s128);
s32 func_001D3CE0(s128, s128, s32, s32, s32, u64);

void func_001FA490(void *obj) {
    VecUnion speed, horizontal, dot, reflected;
    s128 hit, normal;
    s128 delta, old, offset, rebound, pos;
    /* Matching device: the step passes through v0 before the VU0 add. */
    register s128 step __asm__("$2");
    s32 result, sound;
    f32 radius;
    void *params = M2C_FIELD(obj, void **, 0);

    delta = M2C_FIELD(obj, s128 *, 0x40);
    speed.v = vec_length(delta);
    if (speed.f[0] < 0.1f) {
        return;
    }
    step = delta;
    old = M2C_FIELD(obj, s128 *, 0x30);
    M2C_FIELD(obj, s128 *, 0x30) = vec_add(old, step);
    offset = vec_drop_y(M2C_FIELD(obj, volatile s128 *, 0x40));
    horizontal.v = vec_length(offset);
    radius = M2C_FIELD(params, f32 *, 0x60);
    if (horizontal.f[0] < 0.01f) {
        offset = 0;
    } else {
        offset = vec_scale(offset, radius / horizontal.f[0]);
    }
    offset = vec_sub(offset, pcpyld_0b(pextlw_a0(radius)));
    result = func_001D3CE0(vec_add(old, offset), vec_add(M2C_FIELD(obj, s128 *, 0x30), offset),
                           (s32)&hit, (s32)&normal, 0xF, M2C_FIELD(obj, u64 *, 0x10));
    if (result == 2) {
        dot.v = vec_dot(normal, M2C_FIELD(obj, s128 *, 0x40));
        rebound = vec_add(M2C_FIELD(obj, s128 *, 0x40), vec_scale(normal, dot.f[0] * -2.0f));
        M2C_FIELD(obj, s128 *, 0x40) = rebound;
        rebound = vec_scale(rebound, M2C_FIELD(params, f32 *, 0x3C));
        M2C_FIELD(obj, s128 *, 0x40) = rebound;
        reflected.v = vec_length(rebound);
        if (M2C_FIELD(params, f32 *, 0x34) / M2C_FIELD(params, f32 *, 0x38) < reflected.f[0]) {
            pos = M2C_FIELD(obj, s128 *, 0x30);
            sound = func_001B7E98(M2C_FIELD(params, s128 *, 0x140));
            if (sound >= 0) {
                func_001B7A88(sound, pos, 1.0f);
            }
        }
        M2C_FIELD(obj, s128 *, 0x70) = vec_unit_w();
        M2C_FIELD(obj, s128 *, 0x30) = vec_sub(hit, offset);
    } else if (result == 1) {
        M2C_FIELD(obj, s128 *, 0x30) = old;
        M2C_FIELD(obj, s128 *, 0x40) = 0;
    }
    {
        /* Keep the current quaternion in v1 for the multiply. */
        register s128 rotation __asm__("$3") = M2C_FIELD(obj, s128 *, 0x60);
        s128 spin = M2C_FIELD(obj, s128 *, 0x70);

        M2C_FIELD(obj, s128 *, 0x60) = quat_update(rotation, spin);
    }
}
