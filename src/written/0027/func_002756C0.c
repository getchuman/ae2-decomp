#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "any_field.h"
#include "float_minmax.h"

extern f32 D_003E01F0[];
extern s128 D_003DD380[];
s32 func_001D3CE0(s128, s128, s128 *, s128 *, s32, u64);

s32 func_002C3258(s32);
void func_002756C0(s32 arg0) {
    VecUnion v, dot, away;
    s128 hit, normal;
    f32 far, up, down, size;
    s32 who, kind, n, ok;
    s128 at, to;

    who = func_002C3258(0);
    if (M2C_FIELD(arg0, s32 *, 0x60) == 2 || M2C_FIELD(arg0, f32 *, 0x1E8) != 0.0f || M2C_FIELD(arg0, s8 *, 0x80) == 0 || (M2C_FIELD(arg0, s32 *, 0x240) > 0 && M2C_FIELD(arg0, s32 *, 0x204) == 0)) {
        return;
    }
    far = D_003E01F0[0] * float_max(M2C_FIELD(arg0, f32 *, 0x25C) * 0.6f, 50.0f);
    if (M2C_FIELD(arg0, s32 *, 0x70) == 0x1C) {
        far += far;
    }
    mat_inverse((void *) 0x70003210, D_003DD380);
    v.v = mat_apply((void *) 0x70003210, vec_scale(M2C_FIELD(arg0, s128 *, 0xA0), far));
    if (v.f[2] < 0.0f) {
        v.f[2] = 0.0f;
    }
    v.f[2] = float_min(v.f[2] + v.f[2], M2C_FIELD(arg0, f32 *, 0x25C) * 1.5f);
    v.v = mat_apply(D_003DD380, v.v);
    {
        /* Matching device: without the two tied registers the compiler gives $f0 to stretch. */
        register f32 part __asm__("$f0") = 0.75f;
        f32 stretch = 1.5f;
        register f32 drop __asm__("$f1");
        f32 height;

        kind = M2C_FIELD(arg0, s32 *, 0x64);
        drop = M2C_FIELD(arg0, f32 *, 0x134);
        height = M2C_FIELD(kind, f32 *, 0x4C);
        up = height * part;
        down = float_max(drop * stretch, 0.0f);
    }
    at = vec_add_xyz(M2C_FIELD(arg0, s128 *, 0x90), vec_only_y(up));
    to = vec_add_xyz(vec_add(at, vec_only_y(down)), v.v);
    kind = func_001D3CE0(to, M2C_FIELD(arg0, s128 *, 0x150), &hit, &normal, 5, 0);
    if (kind != 0 && (far == 0.0f || (far > 0.0f && M2C_FIELD(arg0, s32 *, 0x130) >= 0x1F))) {
        ok = 1;
        if (kind == 1 && func_001D3CE0(at, to, &hit, &normal, 5, 0) == 2) {
            dot.v = vec_dot(normal, vec_axis_y());
            if (dot.f[0] > 0.34202f) {
                ok = 0;
            }
        }
        if (ok) {
            M2C_FIELD(arg0, s32 *, 0x200)++;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x200) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x200) >= 4) {
        M2C_FIELD(arg0, AnyField *, 0x250).w = 0;
        M2C_FIELD(arg0, f32 *, 0x244) = M2C_FIELD(arg0, f32 *, 0x214);
        M2C_FIELD(arg0, f32 *, 0x248) = M2C_FIELD(arg0, f32 *, 0x218);
        M2C_FIELD(arg0, s8 *, 0x23C) = 1;
        if (M2C_FIELD(arg0, f32 *, 0x68) < M2C_FIELD(arg0, f32 *, 0x250)) {
            size = 0.035f;
            M2C_FIELD(arg0, s32 *, 0x240) = 6;
        } else {
            size = float_min(float_abs(M2C_FIELD(arg0, f32 *, 0x6C)) * 0.1f * 3.0f, 0.05f);
            M2C_FIELD(arg0, s32 *, 0x240) = 9;
        }
        if (M2C_FIELD(arg0, s32 *, 0x60) != 2 && M2C_FIELD(arg0, s32 *, 0x140) != 0 && M2C_FIELD(arg0, s32 *, 0x13C) == 3) {
            size = float_min(float_abs(M2C_FIELD(arg0, f32 *, 0x6C)) * 0.1f * 4.0f, 0.06f);
            M2C_FIELD(arg0, s32 *, 0x240) = 0x1E;
        } else {
            away.v = vec_length(vec_with_y(vec_sub(M2C_FIELD(arg0, s128 *, 0x90), M2C_FIELD(arg0, s128 *, 0x150)), 0.0f));
            if (away.f[0] < 20.0f) {
                size *= 0.2f;
            } else if (M2C_FIELD(who, s32 *, 0x97C) != 0) {
                size *= 0.5f;
            }
        }
        n = int_clamp(M2C_FIELD(arg0, s32 *, 0x204) + 1, 0, 10);
        M2C_FIELD(arg0, s32 *, 0x204) = n;
        M2C_FIELD(arg0, f32 *, 0x24C) = 1.0f - size * ((f32) n * 0.1f);
    }
}
