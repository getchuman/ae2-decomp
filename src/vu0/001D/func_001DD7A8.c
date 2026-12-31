#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "vec_random_xz.h"
#include "version.h"
extern s128 D_00510E30;
s32 effect_cont_new(s128, s128, s128, f32, s128);
static inline f32 VEC_X(s128 v) {
    VecUnion u;

    u.v = v;
    return u.f[0];
}

s128 object_position(s32);

s32 func_001DD7A8(s32 arg0, s32 arg1) {
    f32 length;

    M2C_FIELD(arg1, s128 *, 0) = object_position(arg0);
    M2C_FIELD(arg1, s128 *, 0x10) = script_arg(0);
    M2C_FIELD(arg1, s32 *, 0x30) = low_word(script_arg(1));
    length = VEC_X(vec_distance(M2C_FIELD(arg1, s128 *, 0x10), M2C_FIELD(arg1, s128 *, 0)));
    {
        s128 kind = D_00510E30;
        s128 pos = M2C_FIELD(arg1, s128 *, 0);

        M2C_FIELD(arg1, s32 *, 0x34) = effect_cont_new(kind, pos, vec_axis_y(), 1.0f, (s128) 0);
    }
    M2C_FIELD(arg1, s32 *, 0x38) = 0;
    M2C_FIELD(arg1, s128 *, 0x20) = vec_random_xz();
    M2C_FIELD(arg1, s32 *, 0x44) = 0;
    M2C_FIELD(arg1, f32 *, 0x3C) = length * 0.2f;
    M2C_FIELD(arg1, s32 *, 0x40) = length * EUROPE(0.8333334f, 0.6944445f);
    return 0;
}
