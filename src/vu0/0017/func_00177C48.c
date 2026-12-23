#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00137AE0(s32, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s32 func_001397C8(s32, s128, f32);
void func_0013D420(s32, s128, s128, s128);
void func_0013D548(s32, s128);
void func_00178920(s32);
void func_001791A0(s32, s32);
void func_001793F0(s32);
void func_001794E0(s32);
void func_00179540(s32);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);
void func_0017F720(void);
s128 func_001B79C0(s32);
void func_002C3A20(s32);
extern M2C_UNK D_004F6770[];
extern M2C_UNK D_004F6780[];
extern M2C_UNK D_004F6790[];
extern M2C_UNK D_004F67A0[];

void func_00177C48(s32 arg0, s32 arg1) {
    s32 pick_;
    s32 temp_s1;
    s32 temp_v0;
    u32 temp_v1;

    temp_v1 = M2C_FIELD(arg1, u32 *, 8);
    temp_s1 = M2C_FIELD(arg1, s32 *, 0);
    switch (temp_v1) {
    case 0:
        func_0017F720();
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        return;
    case 1:
        func_00137CF8(temp_s1, M2C_FIELD(arg1, s128 *, 0x120), 1, 0xA);
        func_001791A0(arg1, 0);
        func_001794E0(arg1);
        func_002C3A20(1);
        func_0013D420(temp_s1, M2C_FIELD((void *)D_004F6770, s128 *, 0), M2C_FIELD((void *)D_004F6780, s128 *, 0), M2C_FIELD((void *)D_004F6790, s128 *, 0));
        func_00137AE0(temp_s1, M2C_FIELD(arg1, s32 *, 0x438));
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        return;
    case 2:
        func_001397C8(temp_s1, func_0017C778(), 2.0f);
        if (func_00137E30(temp_s1, 0x90) != 0) {
            func_001791A0(arg1, 1);
        }
        if (func_00137E30(temp_s1, 0x94) != 0) {
            func_00178920(arg1);
            func_0013D548(temp_s1, M2C_FIELD((void *)D_004F67A0, s128 *, 0));
            if (random_below(2) != 0) {
                pick_ = 0x440;
            } else {
                pick_ = 0x444;
            }
            func_00137AE0(temp_s1, M2C_FIELD((arg1 + pick_), s32 *, 0));
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x4B8));
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        }
        if (func_00137E30(temp_s1, 0x64) != 0) {
            func_00179540(arg1);
            func_002C3A20(0);
            return;
        }
    default:
        return;
    case 3:
        if (func_00137E30(temp_s1, 0xC8) != 0) {
            func_001791A0(arg1, 0);
        }
        if (func_00137DE8(temp_s1) == 0) {
            M2C_FIELD(arg1, s32 *, 0xC) = 0x78;
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 4:
        temp_v0 = M2C_FIELD(arg1, s32 *, 0xC) - 1;
        M2C_FIELD(arg1, s32 *, 0xC) = temp_v0;
        if (temp_v0 <= 0) {
            func_001793F0(arg1);
            func_0017CA68(arg1 + 4, 2);
            return;
        }
        break;
    }
}
