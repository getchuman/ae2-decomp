#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

f32 func_001A2C40(f32);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_002816E0(s32, s32, s32, s32, s128);
void func_0029B688(s32, s128, f32);
void func_0029BDD8(void *, s32, s32, s32, f32);
s32 func_002A6A00(s32); /* Retail passes the object even though the callee ignores it. */
void func_002AC720(void *, f32);
s32 func_002AE690(s32, s32);
void func_002B39A8(s32, f32, f32, f32);
s128 func_002C3B60(s128, f32);
f32 func_002C3F00(u32);
void func_002C4008(void);

extern M2C_UNK D_0051F2E0[];

void func_002A6A08(void *arg0) {
    VecUnion sp0;
    VecUnion sp10;
    VecUnion sp20;
    f32 temp_f0;
    f32 z;
    /* Named FP registers reproduce the component load and store order. */
    register f32 x __asm__("$f2");
    f32 temp_f20;
    register f32 var_f0 __asm__("$f0");
    f32 amplitude;
    register f32 var_f1 __asm__("$f1");
    s128 temp_v0;
    s128 temp_v0_2;
    s128 temp_v0_3;
    s128 temp_v0_4;
    s128 temp_v0_5;
    s128 temp_v1_2;
    s128 var_a1;
    s32 temp_v1;
    s32 var_s1;
    u32 temp_hi;

    func_002C4008();
    temp_v1 = M2C_MEMBER(arg0, s32 *, 0x510);
    if (temp_v1 == 0xCD) {
        func_002AC720(arg0, -0.15f);
        if (M2C_MEMBER(arg0, f32 *, 0x524) < 4.0f) {
            M2C_MEMBER(arg0, s32 *, 0x8F4) = 0;
        }
        var_f0 = M2C_MEMBER(arg0, f32 *, 0x9A0);
        var_f1 = M2C_MEMBER(arg0, f32 *, 0x9A8);
        M2C_MEMBER(arg0, f32 *, 0x8F0) = var_f0;
        M2C_MEMBER(arg0, f32 *, 0x8F8) = var_f1;
        goto block_34;
    }
    if (temp_v1 == 0xCE) {
        var_s1 = 0;
        temp_f20 = M2C_MEMBER(arg0, f32 *, 0x844);
        if (((u32) M2C_MEMBER(&D_003B20A0, u32 *, 0x44) % 5U) == 0) {
            func_002816E0(func_002812C0(M2C_MEMBER((void *)D_0051F2E0, s128 *, 0), (s128) 0, (s128) 0, 1.0f), (s32) arg0 + 0x6D0, 0, 0, (s128) 0);
        }
        func_002B39A8((s32) arg0, 0.1f, 0.1f, 2.0f);
        if (0.965926f < temp_f20) {
            var_s1 = 1;
        }
        if (!(M2C_MEMBER(arg0, s64 *, 0x498) & ((s64) 0xFFFF << 32) || M2C_MEMBER(arg0, s32 *, 0x97C) != 0)) {
            var_s1 = (M2C_MEMBER(arg0, s8 *, 0x538) != 0) ? 1 : var_s1;
        }
        temp_v0 = (s128) 0;
        if (var_s1 != 0) {
            if (M2C_MEMBER(arg0, s8 *, 0x538) != 0) {
                func_0029BDD8(arg0, 0xCF, 1, 2, 1.5f);
                func_002C3F00(0);
                goto block_34;
            }
            var_f0 = M2C_MEMBER(arg0, f32 *, 0x8F0) * 0.94f;
            var_f1 = M2C_MEMBER(arg0, f32 *, 0x8F8) * 0.94f;
            M2C_MEMBER(arg0, f32 *, 0x8F0) = var_f0;
            M2C_MEMBER(arg0, f32 *, 0x8F8) = var_f1;
            goto block_34;
        }
        sp0.v = temp_v0;
        z = M2C_MEMBER(arg0, f32 *, 0x848);
        x = M2C_MEMBER(arg0, f32 *, 0x840);
        sp0.f[2] = z;
        sp0.f[0] = x;
        sp0.f[1] = -M2C_MEMBER(arg0, f32 *, 0x844);
        temp_v0_2 = M2C_MEMBER(arg0, s128 *, 0x840);
        temp_v1_2 = pcpyud(temp_v0_2, temp_v0_2);
        temp_v0_3 = pextlw(0.0f, temp_v0_2);
        var_a1 = vec_normalize(pcpyld(temp_v1_2, temp_v0_3));
        if (M2C_MEMBER(arg0, s8 *, 0xAD5) != 0) {
            var_a1 = vec_scale(var_a1, -1.0f);
        }
        func_0029B688((s32) arg0, var_a1, 0.13962633f);
        temp_hi = (u32) (M2C_MEMBER(&D_003B20A0, u32 *, 0x44) * 0xA) % 360U;
        var_f0 = (f32) temp_hi;
        temp_f0 = func_001A2C40((var_f0 * 3.1415926f * 0.0055555553f) - 1.5707963f);
        amplitude = temp_f0 * 0.2f;
        sp10.v = (s128) 0;
        sp10.f[2] = M2C_MEMBER(arg0, f32 *, 0x840);
        sp10.f[0] = -M2C_MEMBER(arg0, f32 *, 0x848);
        temp_v0_4 = vec_normalize(sp10.v);
        sp10.v = temp_v0_4;
        sp20.v = vec_length(sp10.v);
        if (sp20.f[0] == 0.0f) {
            sp10.f[2] = M2C_MEMBER(arg0, f32 *, 0x8E0);
            sp10.f[0] = -M2C_MEMBER(arg0, f32 *, 0x8E8);
        }
        temp_v0_5 = vec_add(sp0.v, vec_scale(sp10.v, amplitude));
        sp0.v = temp_v0_5;
        func_002C3B60(temp_v0_5, 1.9999999f);
        goto block_34;
    }
    if (temp_v1 == 0xCF) {
        var_f1 = var_f0 = 0.0f;
        M2C_MEMBER(arg0, f32 *, 0x8F8) = var_f1;
        M2C_MEMBER(arg0, f32 *, 0x8F0) = var_f0;
        if (M2C_MEMBER(arg0, s8 *, 0x538) == 0 || func_002A6A00((s32) arg0) != 0) {
            goto block_34;
        }
        func_002AE690((s32) arg0, 6);
        func_002C3F00(0);
    }
block_34:
    M2C_MEMBER(arg0, f32 *, 0x570) = (f32) (M2C_MEMBER(arg0, f32 *, 0x570) * 0.7f);
    M2C_MEMBER(arg0, f32 *, 0x578) = (f32) (M2C_MEMBER(arg0, f32 *, 0x578) * 0.7f);
    return;
}
