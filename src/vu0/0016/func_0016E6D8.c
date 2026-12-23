#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00137AE0(s32, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137E30(s32, s32);
s32 func_001397C8(s32, s128, f32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
s32 func_0016FB80(s32, s32);
void func_0016FBC0(s32, s32, s32);
s32 func_0016FBF0(s32, s32);
s32 func_0016FC30(s32, s32);
void func_0016FC50(s32, s32, s32, s32, s32);
void func_001737F8(s32);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);

void func_0016E6D8(s32 arg0, s32 arg1) {
    s32 temp_s1;
    s32 temp_v1_2;
    s32 var_v1;
    u32 temp_v1;
    s32 var_v1x;

    temp_v1 = M2C_FIELD(arg1, u32 *, 8);
    temp_s1 = M2C_FIELD(arg1, s32 *, 0);
    switch (temp_v1) {
    case 0:
        func_00137CF8(temp_s1, M2C_FIELD(arg1, s128 *, 0x360), 1, 0xA);
        func_0016FC50(arg1, 0, 9, 1, 0xA);
        func_0016FC50(arg1, 1, 9, 1, 0xA);
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0x60);
        func_00137AE0(temp_s1, M2C_FIELD(arg1, s32 *, 0x4D4));
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        return;
    case 1:
        func_001397C8(temp_s1, func_0017C778(), 1.0f);
        temp_v1_2 = M2C_FIELD(arg1, s32 *, 0xC) - 1;
        M2C_FIELD(arg1, s32 *, 0xC) = temp_v1_2;
        if (temp_v1_2 <= 0) {
            if (low_float(func_0017C778()) >= 0.0f) {
                func_00137CF8(temp_s1, M2C_FIELD(arg1, s128 *, 0x370), 1, 0xA);
                func_0016FC50(arg1, 0, 0xA, 1, 0xA);
                func_0016FC50(arg1, 1, 0xA, 1, 0xA);
                M2C_FIELD(arg1, s32 *, 0xC) = 0;
            } else {
                func_00137CF8(temp_s1, M2C_FIELD(arg1, s128 *, 0x380), 1, 0xA);
                func_0016FC50(arg1, 0, 0xB, 1, 0xA);
                func_0016FC50(arg1, 1, 0xB, 1, 0xA);
                M2C_FIELD(arg1, s32 *, 0xC) = 1;
            }
            func_00137AE0(temp_s1, M2C_FIELD(arg1, s32 *, 0x4CC));
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
    default:
        return;
    case 2:
        func_001397C8(temp_s1, func_0017C778(), 1.0f);
        if (func_00137E30(temp_s1, 0x64) != 0) {
            if (M2C_FIELD(arg1, s32 *, 0xC) == 0) {
                func_0016FBC0(arg1, 0, 2);
                func_0016FC50(arg1, 1, 2, -1, 0xA);
            } else {
                func_0016FBC0(arg1, 1, 2);
                func_0016FC50(arg1, 0, 2, -1, 0xA);
            }
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 3:
        func_001397C8(temp_s1, vec_with_z((s128) 0, 1.0f), 4.0f);
        if ((func_0016FBF0(arg1, 0) != 0) && (func_0016FBF0(arg1, 1) != 0)) {
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 4:
        if (func_0016FC30(arg1, 0) != 0) {
            var_v1 = 0x31;
        } else if (func_0016FC30(arg1, 1) != 0) {
            var_v1 = 0x32;
        } else {
            M2C_FIELD(arg1, u32 *, 8) = 6U;
            return;
        }
        func_00137CF8(temp_s1, M2C_FIELD(((var_v1 * 0x10) + arg1), s128 *, 0x90), 1, 0xA);
        func_0016FBC0(arg1, 0, 3);
        func_0016FBC0(arg1, 1, 3);
        func_001737F8(func_0016FB80(arg1, 0));
        func_001737F8(func_0016FB80(arg1, 1));
        M2C_FIELD(arg1, s32 *, 0x5E8) = 0;
        func_0013B5E8(temp_s1, 200.0f);
        func_0013B5F0(temp_s1, -20.0f);
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        return;
    case 5:
        if ((func_0016FBF0(arg1, 0) != 0) && (func_0016FBF0(arg1, 1) != 0)) {
            M2C_FIELD(arg1, s32 *, 0x5E8) = 1;
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 6:
        func_0017CA68(arg1 + 4, 1);
        break;
    }
}
