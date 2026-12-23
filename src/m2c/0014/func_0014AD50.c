#include "common.h"
#include "m2c_macros.h"

 func_00137AE0(temp_s0, var_a1);
void func_00137CF8(s32, s128, s32, s32);
void func_00137D28(s32, s128, s32, f32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
void func_0013B3F8(s32);
void func_0013B4C0(s32, s32);
void func_0013B560(s32, f32);
void func_0013B578(s32, f32);
void func_0017CA68(s32, s32);
void func_00198118(void);
void func_00198140(void);
s32 func_0019D840(s128);
s32 func_001BCD90(void);
s32 func_002A4E98(void);
void func_002C3A20(s32);
extern s32 D_003E01C4[];
extern s32 D_003E0664[];
extern M2C_UNK D_004EF410[];

void func_0014AD50(s32 arg0, s32 arg1) {
    s32 temp_s1;
    s32 temp_v0;
    u32 temp_a0;

    temp_a0 = M2C_FIELD(arg1, u32 *, 8);
    temp_s1 = M2C_FIELD(arg1, s32 *, 0);
    switch (temp_a0) {
    case 0:
        if (M2C_FIELD(arg1, s32 *, 0x46C) == 0) {
            M2C_FIELD(arg1, u32 *, 8) = (u32) (temp_a0 + 1);
            return;
        }
        M2C_FIELD(arg1, u32 *, 8) = 5U;
        return;
    case 1:
        if (func_002A4E98() != 0) {
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
    default:
        return;
    case 2:
        if (func_001BCD90() == 0) {
            if (D_003E0664[0] >= 3) {
                M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
                return;
            }
            func_0019D840(M2C_FIELD((void *)D_004EF410, s128 *, 0));
            M2C_FIELD(arg1, u32 *, 8) = 6U;
            return;
        }
        M2C_FIELD(arg1, u32 *, 8) = 6U;
        return;
    case 3:
        func_00198118();
        func_002C3A20(1);
        func_00137CF8(temp_s1, M2C_FIELD(arg1, s128 *, 0x110), 1, 0xA);
        M2C_FIELD(arg1, s32 *, 0x610) = 0;
        func_0013B3F8(temp_s1);
        func_0013B4C0(temp_s1, 3);
        func_0013B560(temp_s1, 60.0f);
        func_0013B578(temp_s1, 0.0f);
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        return;
    case 4:
        if (D_003E01C4[0] & 8) {
            func_00198140();
            M2C_FIELD(arg1, s32 *, 0xC) = 0;
            M2C_FIELD(arg1, u32 *, 8) = 6U;
            return;
        }
        if (func_00137E30(temp_s1, 0x14) != 0) {
            func_00137AE0(temp_s1, M2C_FIELD(arg1, s32 *, 0x40C));
        }
        if (func_00137E30(temp_s1, 0x64) != 0) {
            func_00137AE0(temp_s1, M2C_FIELD(arg1, s32 *, 0x3A0));
        }
        if (func_00137DE8(temp_s1) == 0) {
            func_00198140();
            M2C_FIELD(arg1, s32 *, 0xC) = 0x50;
            M2C_FIELD(arg1, u32 *, 8) = 6U;
            return;
        }
        break;
    case 5:
        func_00137D28(temp_s1, M2C_FIELD(arg1, s128 *, 0x2D0), 1, 0.7f);
        func_00137AE0(temp_s1, M2C_FIELD(arg1, s32 *, 0x424));
        M2C_FIELD(arg1, s32 *, 0xC) = 0xB4;
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        return;
    case 6:
        temp_v0 = M2C_FIELD(arg1, s32 *, 0xC) - 1;
        M2C_FIELD(arg1, s32 *, 0xC) = temp_v0;
        if ((temp_v0 <= 0) && ((func_001BCD90() == 0) || (func_001BCD90() == 3))) {
            func_002C3A20(0);
            M2C_FIELD(arg1, s32 *, 0x610) = 1;
            func_0013B3F8(temp_s1);
            func_0013B4C0(temp_s1, 1);
            func_0013B560(temp_s1, M2C_FIELD(arg1, f32 *, 0x10));
            func_0013B578(temp_s1, M2C_FIELD(arg1, f32 *, 0x14));
            func_0017CA68(arg1 + 4, 2);
        }
        break;
    }
}
