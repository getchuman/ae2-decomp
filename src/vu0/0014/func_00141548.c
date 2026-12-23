#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_00137AE0(s32, s32);
void func_00137C10(s32);
void func_00137CD0(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
s128 func_001383B8(s32);
s128 func_00138468(s32);
void func_00138F70(s32);
void func_0013B4C0(s32, s32);
void func_0013B4E0(s32, s128);
void func_0013B4F8(s32, s128, f32);
void func_0013B578(s32, f32);
void func_0013B590(s32, f32);
void func_0013B598(s32, f32);
void func_0013B5E8(s32, f32);
void func_0013D5E8(s32);
void func_00143390(s32, s32, s32);
void func_00192E70(s32);
s128 func_001B79C0(s32);
s32 func_00281290(s128, s128);
void func_002C3A38(s32);
extern M2C_UNK D_004EDED0[];

void func_00141548(s32 arg0, s32 arg1) {
    s32 pick_;
    s32 off;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_s1;
    s32 temp_v0;
    u32 temp_a0;

    temp_a0 = M2C_MEMBER(arg1, u32 *, 8);
    temp_s1 = M2C_MEMBER(arg1, s32 *, 0);
    switch (temp_a0) {
    case 0:
        func_00137CF8(temp_s1, M2C_MEMBER(arg1, s128 *, 0x270), 1, 0xA);
        func_00143390(arg1, 0, 0);
        func_00143390(arg1, 1, 0);
        func_00143390(arg1, 2, 0);
        func_00143390(arg1, 3, 0);
        func_0013B4C0(temp_s1, 2);
        func_0013B4E0(temp_s1, vec_add(func_001383B8(temp_s1), vec_set(0.0f, 10.0f, 0.0f, 0.0f)));
        func_0013B4F8(temp_s1, func_00138468(temp_s1), 100.0f);
        func_0013B578(temp_s1, 20.0f);
        func_0013B590(temp_s1, 0.04f);
        func_0013D5E8(temp_s1);
        func_002C3A38(1);
        func_00192E70(0x64);
        func_00137C10(temp_s1);
        M2C_MEMBER(arg1, s32 *, 0xC) = 0x64;
        M2C_MEMBER(arg1, u32 *, 8) = (u32) (M2C_MEMBER(arg1, u32 *, 8) + 1);
    default:
        break;
    case 1:
        func_0013B5E8(temp_s1, 30.0f);
        func_00281290(M2C_MEMBER((void *)D_004EDED0, s128 *, 0), func_001383B8(temp_s1));
        func_001B79C0(0x8A4);
        func_00137AE0(temp_s1, M2C_MEMBER(arg1, s32 *, 0x338));
        M2C_MEMBER(arg1, u32 *, 8) = (u32) (M2C_MEMBER(arg1, u32 *, 8) + 1);
        break;
    case 2:
        temp_a0_2 = M2C_MEMBER(arg1, s32 *, 0xC) - 1;
        temp_a0_3 = (temp_a0_2 < 0) ? 0 : temp_a0_2;
        M2C_MEMBER(arg1, s32 *, 0xC) = temp_a0_3;
        func_00192E70(temp_a0_3);
        if (func_00137DE8(temp_s1) == 0) {
            func_00137CD0(temp_s1, M2C_MEMBER(arg1, s128 *, 0x280), -1);
            M2C_MEMBER(arg1, s32 *, 0xC) = 0;
            M2C_MEMBER(arg1, u32 *, 8) = (u32) (M2C_MEMBER(arg1, u32 *, 8) + 1);
            break;
        }
        break;
    case 3:
        temp_v0 = M2C_MEMBER(arg1, s32 *, 0xC) + 1;
        M2C_MEMBER(arg1, s32 *, 0xC) = temp_v0;
        if (temp_v0 >= 0x3C) {
            M2C_MEMBER(arg1, u32 *, 8) = (u32) (temp_a0 + 1);
        }
        break;
    case 4:
        func_00138F70(temp_s1);
        func_002C3A38(0);
        func_00192E70(0);
        M2C_MEMBER(arg1, u32 *, 8) = (u32) (M2C_MEMBER(arg1, u32 *, 8) + 1);
        break;
    case 5:
        if (((u32) M2C_MEMBER(&D_003B20A0, u32 *, 0x44) % 240U) == 0) {
            if (random_below(0x64) < 0x1E) {
                if (random_below(2) != 0) {
                    pick_ = 0x340;
                } else {
                    pick_ = 0x344;
                }
                func_00137AE0(temp_s1, M2C_MEMBER((arg1 + pick_), s32 *, 0));
            }
        }
        break;
    }
    func_0013B598(temp_s1, 1.0f);
}
