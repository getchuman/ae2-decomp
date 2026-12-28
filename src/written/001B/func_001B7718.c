#include "vu0.h"
#include "float_minmax.h"

extern s128 D_003DD300[];

/* Register bindings reproduce the original COP1 allocation for stereo attenuation. */
s32 func_001B7718(s128 pos, s32 *levels, f32 volume) {
    register f32 value __asm__("$f1") = volume * 100.0f;
    f32 base = 200.0f;
    f32 max = 400.0f;
    register f32 radius __asm__("$f4") = float_clamp(value + base, 0.0f, max);
    f32 pan;
    register f32 scale __asm__("$f2");
    register f32 left __asm__("$f1");
    register f32 right __asm__("$f3");
    s32 a, b;
    register f32 r __asm__("$f0");
    union { s128 q; f32 f[4]; } distance;

    if (radius <= 0.0f) {
        return 0;
    }
    pos = vec_with_w(pos, 1.0f);
    pan = low_float(vec_normalize(mat_apply(D_003DD300, pos))) * 1.25f;
    distance.q = vec_length(vec_sub(pos, D_003DD300[7]));
    if (distance.f[0] < radius) {
        scale = float_clamp(((radius - distance.f[0]) / radius) * 0x1.333332p+0f, 0.0f, 1.0f);
        left = float_clamp(-pan, -1.0f, 0.0f);
        right = float_clamp(pan, -1.0f, 0.0f);
        scale *= 4096.0f;
        a = (s32)((left + 1.0f) * volume * scale);
        r = (right + 1.0f) * volume * scale;
        b = (s32)r;
        a = int_clamp(a, 0, 4096);
        b = int_clamp(b, 0, 4096);
        levels[0] = a;
        levels[1] = b;
        return 1;
    }
    levels[1] = 0;
    levels[0] = 0;
    return 0;
}
