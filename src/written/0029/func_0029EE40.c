#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

f32 func_001A2C40(f32);
s32 func_001B79C0(s32);
void func_001B7BD0(s32, f32);
void func_001C9550(s32, s128);
f32 func_0026FDA8(s32, f32);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_0029F208(s32);

extern s128 D_003DD380[];
extern s128 D_004D5330[];
extern s128 D_0051F100[];
extern f32 D_00535940;

void func_0029EE40(s32 item) {
    VecUnion direction;
    f32 phase;
    s128 zero = 0;
    s32 remaining;

    M2C_MEMBER(item, VecUnion *, 0x570).v = zero;
    M2C_MEMBER(item, s32 *, 0x97C) = 0;
    M2C_MEMBER(item, VecUnion *, 0x9A0).v = zero;
    M2C_MEMBER(item, f32 *, 0xFD4) = (f32) ((func_001A2C40(M2C_MEMBER(item, f32 *, 0xFB0) - 0x1.921fb4p+0f) * 0x1.333332p-2f) + 0x1.47ae1p-5f);
    phase = M2C_MEMBER(item, f32 *, 0xFB0) + 0x1.98d36ep+2f;
    M2C_MEMBER(item, f32 *, 0xFB0) = (f32) float_mod(phase, 0x1.921fb4p+2f);
    M2C_MEMBER(item, VecUnion *, 0xFC0).v = vec_add_xyz(M2C_MEMBER(item, VecUnion *, 0x8A0).v, vec_set(M2C_MEMBER(item, f32 *, 0x8E0) * -0x1.fffffep+1f, 0x1.999998p-1f, M2C_MEMBER(item, f32 *, 0x8E8) * -0x1.fffffep+1f, 0.0f));
    if (D_00535940 > 0.0f) {
        mat_identity((void *)0x70003250);
        *(f32 *)0x70003278 = 0x1.999998p-3f;
        func_001C9550(0x70003290, M2C_MEMBER(item, VecUnion *, 0x8E0).v);
        mat_mul((void *)0x70003250, (void *)0x70003290, (void *)0x70003250);
        mat_mul((void *)0x70003210, (void *)D_003DD380, (void *)0x70003250);
        direction.v = mat_apply((void *)0x70003250, M2C_MEMBER((void *)D_004D5330, VecUnion *, 0).v);
        {
            /* Matching devices: the compiler numbers these three differently. */
            register f32 factor __asm__("$f5") = 0x1.70a3d4p-4f;
            register f32 scale __asm__("$f6") = 0x1.fffffep-3f;
            register f32 dz __asm__("$f2");
            f32 dx;
            f32 vx;
            f32 vz;

            dx = direction.f[0] * scale;
            dz = direction.f[2] * scale;
            vx = M2C_MEMBER(item, f32 *, 0x8E0) * factor;
            vz = M2C_MEMBER(item, f32 *, 0x8E8) * factor;
            M2C_MEMBER(item, f32 *, 0xFD0) = vx - dx;
            M2C_MEMBER(item, f32 *, 0xFD8) = vz - dz;
            factor = 0x1.999998p-4f;
            M2C_MEMBER(item, f32 *, 0x534) = float_min(M2C_MEMBER(item, f32 *, 0x534) + factor, 2.0f);
        }
    } else {
        M2C_MEMBER(item, f32 *, 0x534) = ((M2C_MEMBER(item, f32 *, 0x534) - 1.0f) * 0x1.ccccccp-1f) + 1.0f;
    }

    func_0026FDA8(-1, M2C_MEMBER(item, f32 *, 0xFD4) * 0x1.eb851ep-4f);
    if (((s32) (M2C_MEMBER(item, s32 *, 0xFAC) + 0x14) % 30) == 0) {
        func_001B7BD0(func_001B79C0(0x1E3), 2.0f);
        if (random_unit() < 0.5f) {
            func_002812C0(M2C_MEMBER((void *)D_0051F100, VecUnion *, 0).v, M2C_MEMBER(item, VecUnion *, 0xFC0).v, (s128) 0, 0x1.999998p-4f);
        }
    }
    remaining = M2C_MEMBER(item, s32 *, 0xFAC) - 1;
    M2C_MEMBER(item, s32 *, 0xFAC) = remaining;
    M2C_MEMBER(item, VecUnion *, 0x8F0).v = M2C_MEMBER(item, VecUnion *, 0xFD0).v;
    if (remaining <= 0) {
        func_0029F208(item);
    }
}
