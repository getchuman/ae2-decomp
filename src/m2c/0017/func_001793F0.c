#include "common.h"
#include "m2c_macros.h"

void func_0013B4C0(s32, s32);
void func_0013B4F0(s32, s128);
void func_0013B590(s32, f32);
void func_0013B5D0(s32, f32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
void func_00179480(s32);

void func_001793F0(s32 arg0) {
    s32 temp_s0;

    temp_s0 = M2C_FIELD(arg0, s32 *, 0);
    if (M2C_FIELD(arg0, s32 *, 0x4F0) == 0) {
        func_0013B4C0(temp_s0, 0);
        func_0013B5E8(temp_s0, M2C_FIELD(arg0, f32 *, 0x14));
        func_0013B5F0(temp_s0, M2C_FIELD(arg0, f32 *, 0x18));
        func_0013B5D0(temp_s0, 0.0f);
        func_0013B590(temp_s0, 0.034906582f);
    } else {
        func_00179480(arg0);
    }
    func_0013B4F0(temp_s0, M2C_FIELD(arg0, s128 *, 0x20));
}
