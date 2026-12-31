#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "version.h"
f32 float_cos(f32);
s128 func_001C1AC8(s32, s32);
s32 map_hit_line(s128, s128, s32, s32, s32, s64);
void body_set_place(s32, s128);
s32 body_set_motion(s32, s128);

/* The place on the ground below or above a point, in the field of 510 by 510 around the origin. The names are guesses. */
static inline void ground_place(s32 arg0) {
    VecUnion hit;
    s128 at = vec_add(M2C_FIELD(arg0, s128 *, 0x60), M2C_FIELD(arg0, s128 *, 0x90));
    s32 normal = arg0 + 0x70;
    f32 x, y, z;

    x = low_float(at);
    z = low_float(pcpyud_a0(at));
    y = low_float(prot3w(at));
    x += 255.0f;
    z += 255.0f;
    x = float_mod(x, 510.0f);
    z = float_mod(z, 510.0f);
    x -= 255.0f;
    z -= 255.0f;
    hit.v = vec_set(x, y, z, 1.0f);
    map_hit_line(vec_with_y_in_high(hit.v, 40.0f), vec_with_y_in_high(hit.v, -40.0f), (s32) &hit, normal, 7, 0);
    at = vec_with_y(at, low_float(prot3w(hit.v)));
    body_set_place(M2C_FIELD(arg0, s32 *, 0x40), at);
}

s128 func_001C3148(s32 arg0, s128 arg1) {
    s128 at = vec_add(arg1, func_001C1AC8(arg0, 0));

    if (M2C_FIELD(arg0, s32 *, 0x5C) == 0) {
        body_set_motion(M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s128 *, 0x30));
        M2C_FIELD(arg0, s128 *, 0xB0) = vec_sub(at, M2C_FIELD(arg0, s128 *, 0x60));
    }
    if (M2C_FIELD(arg0, s32 *, 0x5C) < FRAMES(0x5A)) {
        f32 k = (1.0f - float_cos(BY_VERSION((f32) M2C_FIELD(arg0, s32 *, 0x5C) * 0x1.921fb4p+1f * EUROPE(0x1.6c16c0p-7f, 1.0f / FRAMES(90)), (f32) M2C_FIELD(arg0, s32 *, 0x5C) * 0x1.1df468p-5f))) * 0.5f;

        M2C_FIELD(arg0, s128 *, 0x60) = vec_sub(at, vec_scale(M2C_FIELD(arg0, s128 *, 0xB0), 1.0f - k));
        ground_place(arg0);
        return 0;
    }
    return -2;
}
