#include "common.h"
#include "m2c_macros.h"

void func_00137AE0(s32, s32);
void func_00137B38(s32, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s32 func_00137E70(s32);
void func_0016FC50(s32, s32, s32, s32, s32);
void func_00170CD0(s32, s128);
void func_0017CA68(s32, s32);
s128 func_001B79C0(s32);
s32 func_002C3218(void);
extern M2C_UNK D_004F5040[];
extern M2C_UNK D_004F5050[];

void func_0016E4A8(s32 arg0, s32 arg1) {
    s128 var_a1;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    u32 temp_v1;

    temp_v1 = M2C_FIELD(arg1, u32 *, 8);
    temp_s1 = M2C_FIELD(arg1, s32 *, 0);
    switch (temp_v1) {
    case 0:
        var_a1 = M2C_FIELD(arg1, s128 *, 0x310);
        func_00137CF8(temp_s1, var_a1, 1, 0xA);
        func_0016FC50(arg1, 0, 3, 1, 0xA);
        func_0016FC50(arg1, 1, 3, 1, 0xA);
        func_00137AE0(temp_s1, M2C_FIELD(arg1, s32 *, 0x4D0));
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0x48);
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        return;
    case 1:
        temp_v0 = func_00137E70(temp_s1);
        if ((temp_v0 >= 0x29) && !(temp_v0 & 0xF) && (M2C_FIELD(arg1, s32 *, 0xC) > 0)) {
            func_00170CD0(temp_s1, M2C_FIELD((void *)D_004F5040, s128 *, 0));
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x54C));
            M2C_FIELD(arg1, s32 *, 0xC) = (s32) (M2C_FIELD(arg1, s32 *, 0xC) - 1);
        }
        if (func_00137E30(temp_s1, 0x1E) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x560));
        }
        if (func_00137DE8(temp_s1) == 0) {
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
    default:
        return;
    case 2:
        var_a1 = M2C_FIELD(arg1, s128 *, 0x320);
        func_00137CF8(temp_s1, var_a1, 1, 0xA);
        func_0016FC50(arg1, 0, 3, 1, 0xA);
        func_0016FC50(arg1, 1, 3, 1, 0xA);
        func_00137AE0(temp_s1, M2C_FIELD(arg1, s32 *, 0x4D0));
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0x48);
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        return;
    case 3:
        temp_v0_2 = func_00137E70(temp_s1);
        if ((temp_v0_2 >= 0x29) && !(temp_v0_2 & 0xF) && (M2C_FIELD(arg1, s32 *, 0xC) > 0)) {
            func_00170CD0(temp_s1, M2C_FIELD((void *)D_004F5050, s128 *, 0));
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x54C));
            M2C_FIELD(arg1, s32 *, 0xC) = (s32) (M2C_FIELD(arg1, s32 *, 0xC) - 1);
        }
        if (func_00137E30(temp_s1, 0x1E) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x560));
        }
        if (func_00137DE8(temp_s1) == 0) {
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        }
        if (func_002C3218() == 0x28) {
            func_00137B38(temp_s1, M2C_FIELD(arg1, s32 *, 0x51C));
            return;
        }
        break;
    case 4:
        func_0017CA68(arg1 + 4, 1);
        return;
    }
}
