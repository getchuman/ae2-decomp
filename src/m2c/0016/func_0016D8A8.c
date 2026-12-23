#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00137CD0(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s32 func_00137E70(s32);
M2C_UNK func_00170CD0();
M2C_UNK func_0017CA68(void *, s32);
M2C_UNK func_001B79C0(s32);
extern M2C_UNK D_004F4E50[];

void func_0016D8A8(s32 arg0, void *arg1) {
    s32 temp_s1;
    u32 temp_v1;

    temp_v1 = M2C_FIELD(arg1, u32 *, 8);
    temp_s1 = M2C_FIELD(arg1, s32 *, 0);
    switch (temp_v1) {
    case 0:
        func_00137CF8(temp_s1, M2C_FIELD(arg1, s128 *, 0x170), 1, 0xA);
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        return;
    case 1:
        if (func_00137E30(temp_s1, 0xAA) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x548));
        }
        if (func_00137DE8(temp_s1) == 0) {
            func_00137CD0(temp_s1, M2C_FIELD(arg1, s128 *, 0x180), 1);
            M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0x44);
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
    default:
        return;
    case 2:
        if (((func_00137E70(temp_s1) % 20) == 0) && (M2C_FIELD(arg1, s32 *, 0xC) > 0)) {
            func_00170CD0(temp_s1, M2C_FIELD((void *)D_004F4E50, s128 *, 0));
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x54C));
            M2C_FIELD(arg1, s32 *, 0xC) = (s32) (M2C_FIELD(arg1, s32 *, 0xC) - 1);
        }
        if (func_00137DE8(temp_s1) == 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x548));
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 3:
        if (func_00137DE8(temp_s1) == 0) {
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 4:
        func_0017CA68(arg1 + 4, 1);
        return;
    }
}
