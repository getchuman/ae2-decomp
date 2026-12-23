#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_00137AE0(s32, s32);
void func_00137CD0(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
s128 func_001383B8(s32);
s128 func_00138468(s32);
void func_00138F70(s32);
void func_00139768(s32);
void func_00139798(s32);
void func_0013B2E8(s32, s32, s128, f32, f32, f32);
void func_0013B4C0(s32, s32);
void func_0013B4E0(s32, s128);
void func_0013B4F0(s32, s128);
void func_0013B4F8(s32, s128, f32);
void func_0013B578(s32, f32);
void func_0013B590(s32, f32);
void func_0013B598(s32, f32);
void func_0013B5E8(s32, f32);
void func_00178E68(s32);
void func_001791A0(s32, s32);
void func_0017CA68(s32, s32);
void func_0017F720(void);
void func_00192E70(s32);
s128 func_001B79C0(s32);
s32 func_00281290(s128, s128);
void func_002C3A20(s32);
extern M2C_UNK D_004F6510[];

void func_001764D0(s32 arg0, s32 arg1) {
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_v1;
    u32 temp_a0;

    temp_a0 = M2C_FIELD(arg1, u32 *, 8);
    temp_s0 = M2C_FIELD(arg1, s32 *, 0);
    switch (temp_a0) {
    case 0:
        func_00178E68(arg1);
        func_0017F720();
        func_0013B4C0(temp_s0, 2);
        func_0013B4E0(temp_s0, vec_add(func_001383B8(temp_s0), vec_set(0.0f, 10.0f, 0.0f, 0.0f)));
        func_0013B4F8(temp_s0, func_00138468(temp_s0), 100.0f);
        func_0013B578(temp_s0, 20.0f);
        func_0013B590(temp_s0, 0.04f);
        func_002C3A20(1);
        func_00192E70(0x64);
        var_v1 = 0x64;
        M2C_FIELD(arg1, s32 *, 0xC) = var_v1;
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
    default:
        return;
    case 1:
        func_0013B5E8(temp_s0, 30.0f);
        func_00281290(M2C_FIELD((void *)D_004F6510, s128 *, 0), func_001383B8(temp_s0));
        func_001B79C0(0x8A4);
        func_00137AE0(temp_s0, M2C_FIELD(arg1, s32 *, 0x474));
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        return;
    case 2:
        func_00139768(temp_s0);
        func_00137CF8(temp_s0, M2C_FIELD(arg1, s128 *, 0x350), 1, 0xA);
        func_00139798(temp_s0);
        func_001791A0(arg1, 4);
        var_v1 = 0x64;
        M2C_FIELD(arg1, s32 *, 0xC) = var_v1;
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        return;
    case 3:
        func_0013B598(temp_s0, 1.0f);
        temp_a0_2 = M2C_FIELD(arg1, s32 *, 0xC) - 1;
        if (temp_a0_2 <= 0) {
            temp_a0_3 = 0;
        } else {
            temp_a0_3 = temp_a0_2;
        }
        M2C_FIELD(arg1, s32 *, 0xC) = temp_a0_3;
        func_00192E70(temp_a0_3);
        if (func_00137DE8(temp_s0) == 0) {
            var_v1 = 0x3C;
            M2C_FIELD(arg1, s32 *, 0xC) = var_v1;
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 4:
        temp_v0 = M2C_FIELD(arg1, s32 *, 0xC) - 1;
        M2C_FIELD(arg1, s32 *, 0xC) = temp_v0;
        if (temp_v0 <= 0) {
            M2C_FIELD(arg1, u32 *, 8) = (u32) (temp_a0 + 1);
        }
        break;
    case 5:
        func_00138F70(temp_s0);
        func_00137CD0(temp_s0, M2C_FIELD(arg1, s128 *, 0x360), -1);
        func_0017CA68(arg1 + 4, 0xA);
        func_002C3A20(0);
        func_00192E70(0);
        func_0013B2E8(temp_s0, 0, (s128) 0, 0.0f, M2C_FIELD(arg1, f32 *, 0x14), M2C_FIELD(arg1, f32 *, 0x18));
        func_0013B4F0(temp_s0, M2C_FIELD(arg1, s128 *, 0x20));
        return;
    }
}
