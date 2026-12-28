#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s128 func_00144770(void);
void func_00192E70(s32);
void func_0019A6E0(s32, f32);
void func_0019B9B0(s32);
void func_0019BB68(s32);
s32 func_0019E790(s32);
s128 func_001B79C0(s32);
void func_001B8488(s32);
void func_001B86E8(s32, s32, s32);
void func_001BD010(void);
void func_001C9D38(s32, s32, s128);
void func_00246628(s32);
void func_00272058(s32, f32, f32, f32);
s32 func_00281290(s128, s128);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_00298140(void);
void func_00298338(s32);
void func_0029B348(s32);
s32 func_0029B358(void) __attribute__((pure));
s128 func_002AC610(s32, s32, f32, f32);
void func_002BF078(s32);
s32 func_002C3C50(void);
void func_002C3C60(s32, s32);

typedef struct { u8 p0[0x8]; s32 f8; u8 p1[0x4]; } T003E0660;
extern T003E0660 D_003E0660;
extern s128 D_0051F320;
extern s128 D_0051F330;
extern s128 D_0051F340;
extern s128 D_0051F350;

void func_002A7430(s32 arg0) {
    f32 temp_f0;
    /* Matching devices: keep the height in f0 and the transition flag in a0.
       The empty constraints separate vector setup and the global reloads. */
    register f32 height __asm__("$f0");
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f2;
    f32 temp_f2_2;
    s128 temp_a0;
    s128 temp_a1;
    s128 temp_s0;
    s128 temp_v0;
    s128 zero;
    s32 destination;
    s32 remaining;
    s32 transition;
    s32 special;
    s8 mode;

    temp_a0 = (s128) 0;
    M2C_MEMBER(arg0, f32 *, 0x534) = 1.0f;
    mode = M2C_MEMBER(arg0, s8 *, 0x37B);
    M2C_MEMBER(arg0, s128 *, 0x570) = temp_a0;
    M2C_MEMBER(arg0, f32 *, 0x8F0) = 0.0f;
    M2C_MEMBER(arg0, s32 *, 0x8F8) = 0;
    switch (mode) {
    case 0:
        if (M2C_MEMBER(arg0, s32 *, 0x510) == 0xD2) {
            if (M2C_MEMBER(arg0, s8 *, 0x538) == 0) {
                M2C_MEMBER(arg0, s32 *, 0x10C4) = (s32) (M2C_MEMBER(arg0, s32 *, 0x10C4) + 1);
                if ((M2C_MEMBER(arg0, s8 *, 0x10C0) != 0) && (M2C_MEMBER(arg0, f32 *, 0x524) >= 66.5f)) {
                    temp_v0 = (s128) 0;
                    __asm__("" : "+r"(temp_v0));
                    temp_s0 = vec_add(M2C_MEMBER(arg0, s128 *, 0x6A0), vec_with_y(temp_v0, -4.9999996f));
                    M2C_MEMBER(arg0, s8 *, 0x10C0) = 0;
                    func_00272058(0xD, 0.5f, 12.0f, 0.0f);
                    func_002812C0(D_0051F320, temp_s0, (s128) 0, 1.0f);
                    func_002812C0(D_0051F330, temp_s0, (s128) 0, 1.5f);
                    func_002812C0(D_0051F340, temp_s0, (s128) 0, 0.8f);
                    func_001B79C0(0x72);
                }
            }
            if ((M2C_MEMBER(arg0, s8 *, 0x10C1) != 0) && (M2C_MEMBER(arg0, f32 *, 0x524) >= 15.0f)) {
                M2C_MEMBER(arg0, s8 *, 0x10C1) = 0;
                if (random_unit() < 0.5f) {
                    func_001B79C0(0x1825);
                } else {
                    func_001B79C0(0x1826);
                }
            }
            if (M2C_MEMBER(arg0, s32 *, 0x10C4) == 0xD0) {
                if ((func_00298140() == 0) || (func_0029B358() == 0)) {
                    func_001B79C0(0x1814);
                    func_00246628(0);
                } else {
                    func_00298338(1);
                    M2C_MEMBER(arg0, s32 *, 0x10C4) = 0x05F5E0FF;
                    func_0029B348(0);
                }
            }
        }
        if (M2C_MEMBER(arg0, s32 *, 0x97C) != 0) {
            temp_f0 = M2C_MEMBER(arg0, f32 *, 0x9A4) - M2C_MEMBER(arg0, f32 *, 0x398);
            M2C_MEMBER(arg0, f32 *, 0x9A4) = temp_f0;
            if (temp_f0 < -5.9999996f) {
                M2C_MEMBER(arg0, f32 *, 0x9A4) = (f32) -5.9999996f;
            }
            M2C_MEMBER(arg0, f32 *, 0x8F4) = (f32) M2C_MEMBER(arg0, f32 *, 0x9A4);
            if (M2C_MEMBER(arg0, f32 *, 0x524) >= 50.0f) {
                M2C_MEMBER(arg0, f32 *, 0x524) = 50.0f;
            }
        }
        break;
    case 1:
        M2C_MEMBER(arg0, f32 *, 0x9A0) = (f32) (M2C_MEMBER(arg0, f32 *, 0x9A0) * 0.92f);
        M2C_MEMBER(arg0, f32 *, 0x9A8) = (f32) (M2C_MEMBER(arg0, f32 *, 0x9A8) * 0.92f);
        break;
    case 2:
        temp_f0_2 = M2C_MEMBER(arg0, f32 *, 0xA08);
        temp_f0_3 = temp_f0_2 + 0.1f;
        M2C_MEMBER(arg0, f32 *, 0xA08) = temp_f0_3;
        M2C_MEMBER(arg0, f32 *, 0x8A4) = (f32) (M2C_MEMBER(arg0, f32 *, 0x8A4) + temp_f0_2 + 0.2f);
        temp_f2 = M2C_MEMBER(arg0, f32 *, 0x8F0);
        if (temp_f2 < temp_f0_3) {
            M2C_MEMBER(arg0, f32 *, 0xA08) = temp_f2;
        }
        height = M2C_MEMBER(arg0, f32 *, 0x8A4);
        temp_f2_2 = M2C_MEMBER(arg0, f32 *, 0xA20);
        if (temp_f2_2 <= height) {
            M2C_MEMBER(arg0, f32 *, 0x8A4) = temp_f2_2;
            if (random_unit() < 0.07f) {
                temp_a1 = M2C_MEMBER(arg0, s128 *, 0x8A0);
                func_00281290(D_0051F350, vec_with_y(temp_a1, temp_f2_2 + 0.99999995f));
            }
        }
        break;
    }
    if (M2C_MEMBER(arg0, s32 *, 0x10C4) > 0) {
        if (M2C_MEMBER(arg0, s32 *, 0x10C4) == 0x78) {
            if (func_00298140() != 0) {
                if (random_unit() < 0.5f) {
                    func_001B79C0(0x18A2);
                } else {
                    func_001B79C0(0x18A4);
                }
            }
        }
        remaining = M2C_MEMBER(arg0, s32 *, 0x10C4) - 1;
        M2C_MEMBER(arg0, s32 *, 0x10C4) = remaining;
        if (remaining <= 0) {
            transition = 1;
            special = 0;
            if ((M2C_MEMBER(&D_003B20A0, s32 *, 0x78) == 6) || (M2C_MEMBER(&D_003B20A0, s32 *, 0x78) == 0x1A) || (M2C_MEMBER(&D_003B20A0, s32 *, 0x78) == 0x1D)) {
                special = 1;
            }
            if (((u32) ((u8) M2C_MEMBER(arg0, s8 *, 0x37B) - 1) < 2U) && (func_002C3C50() > 0)) {
                if (special == 0) {
                    M2C_MEMBER(&D_003B20A0, s8 *, 0xCB) = 1;
                    transition = 0;
                    func_0019B9B0(4);
                } else {
                    M2C_MEMBER(arg0, s32 *, 0x97C) = 0;
                    M2C_MEMBER(arg0, s32 *, 0x364) = -1;
                    zero = (s128) 0;
                    M2C_MEMBER(arg0, s128 *, 0x9A0) = zero;
                    transition = 0;
                    M2C_MEMBER(arg0, s128 *, 0x8F0) = zero;
                    M2C_MEMBER(arg0, s128 *, 0x8A0) = func_00144770();
                    func_002BF078(arg0);
                    func_002AC610(arg0, 1, 0.0f, 0.0f);
                    M2C_MEMBER(arg0, s32 *, 0x380) = (s32) M2C_MEMBER(arg0, f32 *, 0x440);
                }
            }
            if (transition != 0) {
                register void *globals __asm__("$16") = &D_003B20A0;
                register s32 flag __asm__("$4");

                s32 check = M2C_MEMBER(globals, s8 *, 0xCC);
                flag = M2C_MEMBER(globals, u8 *, 0xCC);
                if (check) goto change;
                if (M2C_MEMBER(globals, s32 *, 0x78) != 0x1E) {
                    func_002C3C60(0x32, 1);
                    D_003E0660.f8--;
                    func_0029B348(1);
                    flag = M2C_MEMBER(globals, u8 *, 0xCC);
                }
                if (flag) {
                change:
                    __asm__("" ::: "memory");
                    __asm__("" ::: "$2");
                    destination = func_0019E790(M2C_MEMBER(&D_003B20A0, s32 *, 0x78));
                    if (M2C_MEMBER(&D_003B20A0, s32 *, 0x7C) == 0x5C) {
                        destination = 0x5B;
                    }
                    func_001BD010();
                    func_0019BB68(destination);
                    func_0019B9B0(3);
                    func_001B8488(1);
                    return;
                } else {
                    if (D_003E0660.f8 < 0) {
                        D_003E0660.f8 = 0;
                        func_0019B9B0(8);
                        return;
                    }
                    func_0019B9B0(4);
                    return;
                }
            }
        } else {
            if (remaining == 0x78) {
                func_00192E70(0);
                func_001C9D38(9, 0x79, vec_words(0, 0, 0, 0));
                func_001B79C0(0x39);
                func_0019A6E0(0, 0.0f);
                if (func_002C3C50() < 5) {
                    func_001B86E8(1, 0, 0x50);
                }
            }
            if ((M2C_MEMBER(arg0, s32 *, 0x10C4) == 0x28) && (func_002C3C50() < 5)) {
                func_001B8488(1);
                return;
            }
        }
    }
}
