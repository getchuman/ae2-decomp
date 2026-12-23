#include "common.h"
#include "m2c_macros.h"

void func_00137AE0(s32, s32);
void func_00137CD0(s32, s128, s32);
void func_00137DC8(s32, s32);
s32 func_00137DE8(s32);
s32 func_00137DF0(s32);
void func_00139740(s32, s128);
s32 func_0014DCE0(s32, s32, s32);
void func_00152A60(s32);
void func_0017CA68(s32, s32);

void func_0014D458(s32 arg0) {
    s32 temp_s1;
    s32 temp_v1_2;
    u32 temp_v1;
    u8 temp_v0;
    temp_v1 = M2C_FIELD(arg0, u32 *, 8);
    temp_s1 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_v1) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xB0);
        func_00139740(temp_s1, 0);
        M2C_FIELD(arg0, f32 *, 0x614) = (f32) M2C_FIELD(arg0, f32 *, 0x58);
        M2C_FIELD(arg0, f32 *, 0x618) = (f32) M2C_FIELD(arg0, f32 *, 0x5C);
        func_00137AE0(temp_s1, M2C_FIELD(arg0, s32 *, 0x418));
        M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
        return;
    case 1:
        func_00137CD0(temp_s1, M2C_FIELD(arg0, s128 *, 0x2F0), 1);
        func_00137DC8(temp_s1, 0x50);
        M2C_FIELD(arg0, s32 *, 0x4D4) = func_0014DCE0(arg0, 1, -1);
        M2C_FIELD(arg0, s32 *, 0x4D8) = func_0014DCE0(arg0, 0, -1);
        M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
        return;
    case 2:
        if (func_00137DF0(temp_s1) != 0) {
            func_00152A60(M2C_FIELD(arg0, s32 *, 0x4D4));
            func_00137DC8(temp_s1, 0x6C);
            func_00137AE0(temp_s1, M2C_FIELD(arg0, s32 *, 0x3B4));
            M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
            return;
        }
    default:
        return;
    case 3:
        if (func_00137DF0(temp_s1) != 0) {
            func_00152A60(M2C_FIELD(arg0, s32 *, 0x4D8));
            M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
            return;
        }
        break;
    case 4:
        if (func_00137DE8(temp_s1) == 0) {
            M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
            return;
        }
        break;
    case 5:
        if (M2C_FIELD(arg0, s32 *, 0xC)-- <= 0) {
            M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
            return;
        }
        M2C_FIELD(arg0, u32 *, 8) = 1U;
        return;
    case 6:
        if (func_00137DE8(temp_s1) == 0) {
            M2C_FIELD(arg0, f32 *, 0x614) = (f32) M2C_FIELD(arg0, f32 *, 0x18);
            M2C_FIELD(arg0, f32 *, 0x618) = (f32) M2C_FIELD(arg0, f32 *, 0x1C);
            func_0017CA68(arg0 + 4, 0xD);
            return;
        }
        break;
    }
}
