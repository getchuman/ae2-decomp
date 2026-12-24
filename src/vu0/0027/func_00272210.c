#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"

f32 func_001A2C40(f32);
extern s32 D_004D08F0[];

void func_00272210(void) {
    s32 p = (s32) D_004D08F0;

    if (M2C_FIELD(p, s32 *, 0x120) == 0) {
        M2C_FIELD(p, f32 *, 0x140) = 0.0f;
        M2C_FIELD(p, s128 *, 0x160) = 0;
        M2C_FIELD(p, s128 *, 0x150) = 0;
    } else if (M2C_FIELD(p, s32 *, 0x128) != 0) {
        M2C_FIELD(p, s32 *, 0x128)--;
    } else {
        VecUnion a, b;
        f32 k, s, t;
        a.v = 0;
        b.v = 0;
        k = float_clamp((f32) M2C_FIELD(p, s32 *, 0x120) / (f32) M2C_FIELD(p, s32 *, 0x124), 0.0f, 1.0f);
        s = func_001A2C40(M2C_FIELD(p, f32 *, 0x138) - 1.5707963f);
        t = func_001A2C40(M2C_FIELD(p, f32 *, 0x13C) - 1.5707963f);
        M2C_FIELD(p, f32 *, 0x138) = float_mod(M2C_FIELD(p, f32 *, 0x138) + M2C_FIELD(p, f32 *, 0x130), 6.2831851f);
        M2C_FIELD(p, f32 *, 0x13C) = float_mod(M2C_FIELD(p, f32 *, 0x13C) + M2C_FIELD(p, f32 *, 0x130) * 0.38f, 6.2831851f);
        a.f[1] = M2C_FIELD(p, f32 *, 0x12C) * k * s;
        b.f[1] = a.f[1] + a.f[1];
        M2C_FIELD(p, f32 *, 0x140) = M2C_FIELD(p, f32 *, 0x134) * t * (k * 0.017453291f);
        M2C_FIELD(p, s32 *, 0x120)--;
        M2C_FIELD(p, s128 *, 0x150) = a.v;
        M2C_FIELD(p, s128 *, 0x160) = b.v;
    }
}
