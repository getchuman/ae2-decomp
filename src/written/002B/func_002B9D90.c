#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

f32 func_001A2C40(f32);
s32 func_001B79C0(s32);
void func_001B7CE0(s32, f32);
s32 func_001C4A90(s32, s32, s32);
void func_001C4CE8(u32, s128, s128);
void func_001C9178(s32, f32);
s32 func_002812C0(s128, s128, s128, f32);
void *func_002816E0(void *, s32, s32, s32, s128);
void func_0029B688(s32, s128, f32);
void func_0029BC90(s32, s32, s32, f32);
void func_0029BDD8(void *, s32, s32, s32, f32);
s32 func_0029EA60(s32);
void func_002AC748(s32);
s32 func_002AE690(s32, s32);
void func_002AE7C0(s32);
s32 func_002B3668(s32);
void func_002B3840(s32, f32, f32, f32);
void func_002B39A8(s32, f32, f32, f32);
void func_002B4390(s32, f32);
void func_002B43A8(s32, f32, f32);
void func_002B95F8(s32);
u32 func_002C3C30(void);
f32 func_002C3F00(u32);

typedef struct { u8 p0[0x50]; s128 f50; s128 f60; u8 p1[0x8]; s32 f78; u8 p2[0x4]; f32 f80; } T003E01C0;
extern T003E01C0 D_003E01C0;
typedef struct { f32 f0; u8 p0[0x4]; f32 f8; u8 p1[0x4]; } T004D5310;
extern T004D5310 D_004D5310;
extern s128 D_004D5320;
extern M2C_UNK D_0051F8D8[];
extern s128 D_0051F8F0;
extern f32 D_00535940;
extern f32 D_00535944;

void func_002B9D90(s32 arg0) {
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f20_3;
    f32 temp_f20_4;
    f32 temp_f23;
    f32 temp_f2;
    f32 rate;
    f32 var_f21;
    f32 var_f22;
    f32 var_f3;
    s128 temp_a0;
    s128 temp_a1_2;
    s128 temp_v0;
    s128 temp_v0_4;
    s128 temp_v1;
    s32 temp_a1;
    /* Match the animation index registers across the range checks. */
    register s32 state __asm__("$4");
    s32 temp_a1_3;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v1_2;
    s32 var_s0;
    s32 var_s2;
    s32 var_s3;
    s32 var_v0;

    temp_f23 = D_003E01C0.f80;
    temp_a0 = vec_normalize(D_003E01C0.f50);
    temp_v1 = vec_normalize(D_003E01C0.f60);
    var_f22 = vec_x(vec_dot(temp_a0, temp_v1));
    var_f21 = low_float(pcpyud_a0(vec_cross(temp_a0, temp_v1)));
    if (D_003E01C0.f78 == 0) {
        M2C_MEMBER(arg0, s32 *, 0xC40) = 0;
    }
    if ((u32) (M2C_MEMBER(arg0, s32 *, 0x510) - 0x8A) < 2U) {
        if (M2C_MEMBER(arg0, s8 *, 0x538) != 0) {
            goto block_8;
        }
        if (func_0029EA60(arg0) != 0) {
block_8:
            if (M2C_MEMBER(arg0, s32 *, 0x510) == 0x8B) {
                M2C_MEMBER(arg0, s8 *, 0x56B) = 1;
            }
            func_002AE690(arg0, 7);
            func_002C3F00(0);
            M2C_MEMBER(arg0, s128 *, 0x550) = (s128) M2C_MEMBER(arg0, s128 *, 0x8E0);
            M2C_MEMBER(arg0, s32 *, 0xC0C) = -1;
            func_002AE7C0(arg0);
            func_002AC748(arg0);
        } else {
            var_f3 = 1.0f;
            M2C_MEMBER(arg0, f32 *, 0x8F0) = (f32) (M2C_MEMBER(arg0, f32 *, 0x8F0) * 0.8f);
            M2C_MEMBER(arg0, f32 *, 0x8F8) = (f32) (M2C_MEMBER(arg0, f32 *, 0x8F8) * 0.8f);
            if (M2C_MEMBER(arg0, s32 *, 0xC44) != 0) {
                var_f3 = -1.0f;
            }
            rate = (1.0f - (M2C_MEMBER(arg0, f32 *, 0x524) / M2C_MEMBER(arg0, f32 *, 0x52C)));
            func_001C9178(0x70003210, var_f3 * 0.069813163f * rate);
            temp_v0 = mat_apply((void *)0x70003210, M2C_MEMBER(arg0, s128 *, 0x8E0));
            M2C_MEMBER(arg0, s128 *, 0x8E0) = temp_v0;
            M2C_MEMBER(arg0, s128 *, 0x8D0) = temp_v0;
            M2C_MEMBER(arg0, s32 *, 0x948) = 0;
            func_002B95F8(arg0);
            if (M2C_MEMBER(arg0, f32 *, 0x524) < 10.0f) {
                M2C_MEMBER(arg0, s32 *, 0xC10) = 1;
                func_002B3840(arg0, 0.5f, 0.5f, (random_unit() * 0.6f) + 0.3f);
                func_002B39A8(arg0, 0.15f, 0.15f, (random_unit() * 0.3f) + 0.5f);
            }
            if (M2C_MEMBER(arg0, f32 *, 0x524) < 8.0f) {
                func_002B4390(arg0, 2.9999998f);
            }
        }
    } else {
        temp_f20 = func_001A2C40(0.034906582f);
        if (D_00535944 == 0.0f) {
            temp_v0_2 = M2C_MEMBER(arg0, s32 *, 0xC38) - 1;
            M2C_MEMBER(arg0, s32 *, 0xC38) = temp_v0_2;
            if (temp_v0_2 <= 0) {
                M2C_MEMBER(arg0, s32 *, 0xC38) = 0;
                func_0029BDD8((void *)arg0, (M2C_MEMBER(arg0, s32 *, 0xC44) > 0) ? 0x8B : 0x8A, 1, 4, 0.8f);
                if (M2C_MEMBER(arg0, s8 *, 0x10C0) != 0) {
                    func_001B7CE0(func_001B79C0(0x61), 0.7f);
                    M2C_MEMBER(arg0, s8 *, 0x10C0) = 0;
                }
            } else {
                temp_f1 = M2C_MEMBER(arg0, f32 *, 0xC34);
                var_f22 = float_abs(temp_f1 * 0.99027f);
                var_f21 = 1.0f;
                if ((temp_f1 * 0.01f * (f32) M2C_MEMBER(arg0, s32 *, 0xC44)) != 0.0f) {
                    var_f21 = -1.0f;
                }
            }
        } else {
            M2C_MEMBER(arg0, s32 *, 0xC38) = 6;
        }
        if (M2C_MEMBER(arg0, s32 *, 0xC38) > 0) {
            temp_a1 = M2C_MEMBER(arg0, s32 *, 0x510);
            state = temp_a1;
            if (((u32) (temp_a1 - 0x8A) >= 2U) && (D_00535944 >= 1.0f) && (float_abs(var_f21) != 0.0f)) {
                var_v0 = 1;
                if (!(var_f21 < 0.0f)) {
                    var_v0 = 0;
                }
                M2C_MEMBER(arg0, s32 *, 0xC44) = var_v0;
            }
            if (var_f22 <= temp_f20) {
                if ((u32) (state - 0x8A) >= 2U) {
                    temp_v0_3 = M2C_MEMBER(arg0, s32 *, 0xC3C) + 1;
                    M2C_MEMBER(arg0, s32 *, 0xC3C) = temp_v0_3;
                    if (temp_v0_3 >= 9) {
                        temp_f20_2 = float_clamp(((1.0f - float_abs(var_f21 * 20.0f)) * 20.0f) + 4.0f, 4.0f, 24.0f);
                        if ((u32)(state - 0x86) < 2U && var_f21 < 0.0f) {
                            register s32 next __asm__("$5") = state + 2;
                            func_0029BC90(arg0, next, (s32)temp_f20_2, 1.0f);
                            M2C_MEMBER(arg0, s32 *, 0xC44) = 1;
                        }
                        if (((u32)(M2C_MEMBER(arg0, s32 *, 0x510) - 0x88) < 2U) && (var_f21 > 0.0f)) {
                            func_0029BC90(arg0, M2C_MEMBER(arg0, s32 *, 0x510) - 2, (s32)temp_f20_2, 1.0f);
                            M2C_MEMBER(arg0, s32 *, 0xC44) = 0;
                        }
                    }
                    M2C_MEMBER(arg0, f32 *, 0xC34) = float_clamp((M2C_MEMBER(arg0, f32 *, 0xC34) + 0.03f) * 1.1f, 0.0f, 1.0f);
                }
                if (float_abs(var_f21) != 0.0f) {
                    temp_f20_3 = float_clamp((1.0f - float_abs(var_f22)) * 57.295784f, 0.0f, 1.0f);
                    temp_f12 = float_clamp(temp_f20_3 * 0.43633223f, 0.13962633f, 0.43633223f);
                    if (M2C_MEMBER(arg0, s32 *, 0xC44) != 0) {
                        temp_f12 *= -temp_f20_3;
                    } else {
                        temp_f12 *= temp_f20_3;
                    }
                    func_001C9178(0x70003250, temp_f12);
                    temp_v0_4 = vec_normalize(mat_apply((void *)0x70003250, M2C_MEMBER(arg0, s128 *, 0x8E0)));
                    M2C_MEMBER(arg0, s128 *, 0x8E0) = temp_v0_4;
                    M2C_MEMBER(arg0, s128 *, 0x8D0) = temp_v0_4;
                    M2C_MEMBER(arg0, f32 *, 0x534) = float_max(2.0f * temp_f20_3, 0.1f);
                } else {
                    M2C_MEMBER(arg0, f32 *, 0x534) = M2C_MEMBER(arg0, f32 *, 0x534) * 0.95f;
                }
                if (temp_f23 > 1.0f) {
                    temp_f13 = float_clamp((temp_f23 - 1.0f) * 0.5f, 0.0f, 3.0f);
                    func_002B43A8(arg0, (temp_f13 * 0.89999992f) + 2.9999998f, (temp_f13 * 1.6f) + 1.9999999f);
                    M2C_MEMBER(arg0, f32 *, 0xC30) = float_min(M2C_MEMBER(arg0, f32 *, 0xC30) + 0.04f, 0.4f);
                }
            } else {
                M2C_MEMBER(arg0, s32 *, 0xC3C) = 0;
                M2C_MEMBER(arg0, f32 *, 0xC34) = (f32) (M2C_MEMBER(arg0, f32 *, 0xC34) * 0.6f);
                if (D_00535944 >= 1.0f) {
                    temp_a1_2 = vec_normalize(D_004D5320);
                    M2C_MEMBER(arg0, s128 *, 0xBE0) = temp_a1_2;
                    func_0029B688(arg0, temp_a1_2, 0.10471974f);
                }
                M2C_MEMBER(arg0, f32 *, 0x534) = (f32) (M2C_MEMBER(arg0, f32 *, 0x534) * 0.95f);
            }
            if (D_00535940 > 0.0f) {
                temp_f2 = temp_f23 * 0.07999999f;
                M2C_MEMBER(arg0, f32 *, 0x8F0) = (f32) (D_004D5310.f0 * temp_f2);
                M2C_MEMBER(arg0, f32 *, 0x8F8) = (f32) (D_004D5310.f8 * temp_f2);
            }
            temp_v1_2 = (s32) ((3.0f - M2C_MEMBER(arg0, f32 *, 0x534)) * 12.0f);
            if ((temp_v1_2 < 0x18) && (((u32) M2C_MEMBER(&D_003B20A0, u32 *, 0x44) % (u32) temp_v1_2) == 0)) {
                temp_v0_5 = func_002B3668(arg0);
                if ((temp_v0_5 != 6) && (temp_v0_5 != 0xA)) {
                    func_002816E0((void *)func_002812C0(D_0051F8F0, (s128) 0, (s128) 0, (random_unit() * 0.1f) + 0.3f), arg0 + 0x6D0, 0, 0, (s128) 0);
                }
            }
            if (D_003E01C0.f78 >= (M2C_MEMBER(arg0, s32 *, 0xC40) + 4)) {
                M2C_MEMBER(arg0, s32 *, 0xC40) = (s32) D_003E01C0.f78;
                func_002C3C30();
                if (M2C_MEMBER(arg0, s8 *, 0x10C0) != 0) {
                    func_001B79C0(0x1801);
                    M2C_MEMBER(arg0, s8 *, 0x10C0) = 0;
                }
                temp_f20_4 = float_min((temp_f23 * 0.3f) + 0.1f, 1.0f);
                func_001B7CE0(func_001B79C0(0x61), temp_f20_4);
            }
        }
        var_s3 = 1;
        if (!(M2C_MEMBER(arg0, f32 *, 0xC34) >= 1.0f)) {
            var_s3 = 0;
        }
        temp_a1_3 = M2C_MEMBER(arg0, s32 *, 0x510);
        var_s2 = 0;
        if ((temp_a1_3 == 0x87) || (temp_a1_3 == 0x89)) {
            var_s2 = 1;
        }
        var_s0 = 0;
        if ((temp_a1_3 == 0x86) || (temp_a1_3 == 0x88)) {
            var_s0 = 1;
        }
        if (var_s2 == 0) {
            if (var_s0 != 0) {
                if (var_s3 != 0) {
                    func_0029BC90(arg0, temp_a1_3 + 1, 0x12, 1.0f);
                }
                goto block_83;
            }
            goto block_84;
        }
block_83:
        if (var_s0 == 0) {
block_84:
            if (var_s2 != 0) {
                /* Matching device: keep the argument loads in order and the decrement in the call delay slot.
                 * The two empty compiler barriers emit no instructions. */
                register s32 obj __asm__("$4");

                obj = arg0;
                if (var_s3 == 0) {
                    register s32 anim __asm__("$5") = M2C_MEMBER(arg0, s32 *, 0x510);
                    register f32 speed __asm__("$f12") = 1.0f;

                    __asm__ volatile("" : "+r"(anim), "+f"(speed));
                    {
                        register s32 count __asm__("$6") = 30;
                        __asm__ volatile("" : "+r"(anim), "+r"(count));
                        func_0029BC90(obj, anim - 1, count, speed);
                    }
                }
            }
        }
        func_002B95F8(arg0);
        if (M2C_MEMBER(arg0, s32 *, 0xC0C) < 0) {
            temp_v0_6 = func_001C4A90(6, 3, (s32) (void *)D_0051F8D8);
            M2C_MEMBER(arg0, s32 *, 0xC0C) = temp_v0_6;
            func_001C4CE8(temp_v0_6, vec_words(0x1E, 0xAA, 0x6E, 0x8C), vec_words(0x1E, 0x50, 0xA0, 0x5A));
        }
        M2C_MEMBER(arg0, s32 *, 0xC10) = 1;
    }
}
