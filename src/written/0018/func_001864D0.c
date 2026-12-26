#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0_planar.h"

s32 func_001D3CE0(s128, s128, s128 *, s128 *, s32, s64);
s32 func_002C3208(void);

static inline s128 vec_limit(s128 v, f32 max, VecUnion *sample) {
    f32 length;
    sample->v = vec_length(v);
    length = sample->f[0];

    if (length > max) {
        v = vec_scale(v, max / length);
    }
    return v;
}
static inline s128 approach(s128 to, s128 from, f32 most, VecUnion *sample) {
    return vec_add(from, vec_limit(vec_sub(to, from), most, sample));
}

void func_001864D0(s32 arg0, s32 arg1) {
    /* Matching device: group the four vector samples ahead of the hit outputs on the stack. */
    struct { VecUnion sample[4]; s128 hit, normal; } r;
    s128 to = M2C_FIELD(func_002C3208(), s128 *, 0x10);
    s128 dir = vec_normalize(vec_with_y(vec_sub(M2C_FIELD(arg0, s128 *, 0x140), to), 0.0f));
    f32 far = low_float(vec_distance_xz(to, M2C_FIELD(arg0, s128 *, 0x140)));
    f32 a = low_float(distance_from_xz((s128 *)(arg0 + 0x140), to));
    s128 now = M2C_FIELD(arg1, s128 *, 0);
    f32 b;

    r.sample[0].v = vec_distance(to, now);
    b = r.sample[0].f[0];

    M2C_FIELD(arg1, s128 *, 0x30) = vec_lerp(to, M2C_FIELD(arg0, s128 *, 0x140), a / (a + b));
    if (far < 50.0f) {
        M2C_FIELD(arg1, s128 *, 0x20) = vec_add_to_y(vec_sub(to, vec_scale(vec_normalize(vec_sub(vec_with_y(to, 0), vec_with_y(now, 0))), 80.0f)), 40.0f);
    } else {
        s128 from = vec_add_to_y(M2C_FIELD(arg0, s128 *, 0x140), 20.0f);

        if (func_001D3CE0(from, vec_with_y(vec_sub(to, vec_scale(dir, 60.0f)), low_float(prot3w(from))), &r.hit, &r.normal, 1, 0) == 2) {
            M2C_FIELD(arg1, s128 *, 0x20) = vec_add(r.hit, vec_scale(dir, 2.0f));
        } else {
            M2C_FIELD(arg1, s128 *, 0x20) = vec_add_to_y(vec_sub(to, vec_scale(dir, 60.0f)), 20.0f);
        }
    }
    M2C_FIELD(arg1, s128 *, 0x10) = approach(M2C_FIELD(arg1, s128 *, 0x30), M2C_FIELD(arg1, s128 *, 0x10), 2.0f, &r.sample[1]);
    M2C_FIELD(arg1, s128 *, 0) = approach(M2C_FIELD(arg1, s128 *, 0x20), M2C_FIELD(arg1, s128 *, 0), 2.0f, &r.sample[2]);
    {
        s128 gap;
        /* Matching device: keep the low float bits in a0 until the comparison. */
        register f32 value __asm__("$4");
        f32 limit;
        gap = vec_distance_xz(M2C_FIELD(arg1, s128 *, 0), M2C_FIELD(arg1, s128 *, 0x10));
        value = low_float(gap);
        limit = 20.0f;
        if (value < limit) {
            M2C_FIELD(arg1, s128 *, 0) = approach(vec_add_flat((s128 *) arg1, vec_scale(vec_normalize(vec_with_y(vec_sub(M2C_FIELD(arg1, s128 *, 0), M2C_FIELD(arg1, s128 *, 0x10)), 0.0f)), 20.0f)), M2C_FIELD(arg1, s128 *, 0), 2.0f, &r.sample[3]);
        }
    }
}
