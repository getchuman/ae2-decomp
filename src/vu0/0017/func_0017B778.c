#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_00138B18(s32, s128);
void func_0013E588(s32);
s128 func_0013E678(s32);
s128 func_0013E6A8(s32);
s32 func_0013E748(s32, s128);
s32 func_0013E948(s32, s128, s32);
void func_0013EAC8(s32, f32);
void func_0013EB08(s32, s128, s32, s32, s32, f32, f32, f32);
s32 func_0013EBB8(s32);
void func_0013EBE8(s32, s128, s128, f32);
void func_0013ECC0(s32);
void func_0013ECF8(s32, f32, f32, f32, f32);
void func_0017BCE0(s32);
s128 func_0017C3B0(s128, s128);
f32 func_0017C4C0(s128, s128);
s128 func_0017C778(void);
s128 func_0017F408(s128, s128);
s128 func_001B79C0(s32);
s32 func_001DA910(s32, s32);
void func_001DAC60(s32);
s32 func_002812C0(s128, s128, s128, f32);
extern ScriptValue D_004F6D20;
extern ScriptValue D_004F6D30;
extern ScriptValue D_004F6D40;
extern ScriptValue D_004F6D50;

s128 func_0017B778(s32 arg0) {
    f32 temp_f0;
    s128 temp_s0;
    s128 temp_s0_2;
    s128 temp_s0_4;
    s128 temp_s2;
    u32 temp_a0;
    void *temp_v0;

    temp_v0 = func_001DA910(arg0, 0);
    temp_a0 = M2C_FIELD(temp_v0, u32 *, 0x734);
    if ((u32) (temp_a0 - 4) < 3U) {
        func_0013E948((s32) temp_v0, pcpyld_0b(pextlw_a0(M2C_FIELD(temp_v0, f32 *, 0x3CC) * 0.5f)), 1);
    }
    {
        switch (M2C_FIELD(temp_v0, u32 *, 0x734)) {
        case 0:
            if (M2C_FIELD(temp_v0, s32 *, 0x768) != 0) {
                M2C_FIELD(temp_v0, s32 *, 0x768) = 0;
                M2C_FIELD(temp_v0, u32 *, 0x734) = (u32) (M2C_FIELD(temp_v0, u32 *, 0x734) + 1);
            }
            break;
        case 1:
            M2C_FIELD(temp_v0, s128 *, 0x30) = (s128) 0;
            M2C_FIELD(temp_v0, s128 *, 0x10) = (s128) M2C_FIELD(temp_v0, s128 *, 0x40);
            func_0013EB08((s32) temp_v0, func_00138B18(M2C_FIELD(temp_v0, s32 *, 0x404), D_004F6D20.q), 0, 0, 0, 0.0f, 0.08f, 0.0f);
            M2C_FIELD(temp_v0, s32 *, 0x76C) = 0;
            M2C_FIELD(temp_v0, s32 *, 0x774) = 0;
            M2C_FIELD(temp_v0, s32 *, 0x770) = 1;
            M2C_FIELD(temp_v0, s32 *, 0x778) = 1;
            M2C_FIELD(temp_v0, s32 *, 0x73C) = 0;
            func_0013EBE8((s32) temp_v0, D_004F6D30.q, D_004F6D40.q, 1.0f);
            M2C_FIELD(temp_v0, u32 *, 0x734) = (u32) (M2C_FIELD(temp_v0, u32 *, 0x734) + 1);
            break;
        case 2:
            if (func_0013EBB8((s32) temp_v0) == 0) {
                M2C_FIELD(temp_v0, u32 *, 0x734) = (u32) (M2C_FIELD(temp_v0, u32 *, 0x734) + 1);
                break;
            }
            break;
        case 3:
            if (M2C_FIELD(temp_v0, s32 *, 0x76C) != 0) {
                M2C_FIELD(temp_v0, u32 *, 0x734) = (u32) (M2C_FIELD(temp_v0, u32 *, 0x734) + 1);
            }
            break;
        case 4:
            func_0013ECF8((s32) temp_v0, 0.0f, -0.098f, 5.9999996f, 0.0f);
            M2C_FIELD(temp_v0, f32 *, 0x760) = (f32) 0.04f;
            M2C_FIELD(temp_v0, f32 *, 0x764) = (f32) 0.04f;
            M2C_FIELD(temp_v0, u32 *, 0x734) = (u32) (M2C_FIELD(temp_v0, u32 *, 0x734) + 1);
            break;
        case 5:
            func_0013EAC8((s32) temp_v0, -M2C_FIELD(temp_v0, f32 *, 0x760) * 10.0f);
            temp_s0 = func_0013E678((s32) temp_v0);
            if (func_0017C4C0(temp_s0, func_0017C778()) < 5.0f) {
                M2C_FIELD(temp_v0, s32 *, 0x778) = 0;
            }
            if (M2C_FIELD(temp_v0, s32 *, 0x778) != 0) {
                M2C_FIELD(temp_v0, f32 *, 0x760) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x760) + M2C_FIELD(temp_v0, f32 *, 0x764));
                temp_s0_2 = func_0013E678((s32) temp_v0);
                M2C_FIELD(temp_v0, s128 *, 0x750) = func_0017C3B0(temp_s0_2, func_0017C778());
            }
            temp_s0 = vec_scale(M2C_FIELD(temp_v0, s128 *, 0x750), M2C_FIELD(temp_v0, f32 *, 0x760));
            temp_s2 = func_0013E678((s32) temp_v0);
            if (func_0013E748((s32) temp_v0, temp_s0) != 0) {
                M2C_FIELD(temp_v0, s128 *, 0x750) = vec_normalize(func_0017F408(temp_s2, temp_s0));
                func_001B79C0(0x206);
                func_002812C0(D_004F6D50.q, M2C_FIELD(temp_v0, s128 *, 0x40), func_0013E6A8((s32) temp_v0), 1.0f);
                M2C_FIELD(temp_v0, u32 *, 0x734) = (u32) (M2C_FIELD(temp_v0, u32 *, 0x734) + 1);
            }
            break;
        case 6:
            func_0013EAC8((s32) temp_v0, -M2C_FIELD(temp_v0, f32 *, 0x760) * 10.0f);
            temp_f0 = M2C_FIELD(temp_v0, f32 *, 0x760) - M2C_FIELD(temp_v0, f32 *, 0x764);
            M2C_FIELD(temp_v0, f32 *, 0x760) = temp_f0;
            temp_s0_4 = vec_scale(M2C_FIELD(temp_v0, s128 *, 0x750), temp_f0);
            if (func_0013E748((s32) temp_v0, temp_s0_4) != 0) {
                M2C_FIELD(temp_v0, s128 *, 0x750) = vec_normalize(func_0017F408(func_0013E678((s32) temp_v0), temp_s0_4));
            }
            if (M2C_FIELD(temp_v0, f32 *, 0x760) <= 0.0f) {
                M2C_FIELD(temp_v0, u32 *, 0x734) = (u32) (M2C_FIELD(temp_v0, u32 *, 0x734) + 1);
                break;
            }
            break;
        case 7:
            M2C_FIELD(temp_v0, s128 *, 0x30) = (s128) 0;
            M2C_FIELD(temp_v0, s128 *, 0x10) = (s128) M2C_FIELD(temp_v0, s128 *, 0x40);
            M2C_FIELD(temp_v0, s32 *, 0x770) = 0;
            func_0013EB08((s32) temp_v0, M2C_FIELD(temp_v0, s128 *, 0x740), 0, 0, 0, 1.0f, 0.08f, 0.0f);
            func_0013ECC0((s32) temp_v0);
            M2C_FIELD(temp_v0, u32 *, 0x734) = (u32) (M2C_FIELD(temp_v0, u32 *, 0x734) + 1);
            break;
        case 8:
            if (func_0013EBB8((s32) temp_v0) != 0) {
                M2C_FIELD(temp_v0, s32 *, 0x73C) = 0;
                M2C_FIELD(temp_v0, s32 *, 0x770) = 1;
                M2C_FIELD(temp_v0, s32 *, 0x774) = 1;
                M2C_FIELD(temp_v0, u32 *, 0x734) = 0U;
            }
            break;
        case 9:
            func_001DAC60(arg0);
            break;
        }
    }
    func_0017BCE0((s32) temp_v0);
    M2C_FIELD(temp_v0, s32 *, 0x73C) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x73C) + 1);
    func_0013E588((s32) temp_v0);
    return 0;
}
