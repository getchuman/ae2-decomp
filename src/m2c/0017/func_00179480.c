#include "common.h"
#include "m2c_macros.h"

void func_0013B4C0(s32, s32);
void func_0013B4F0(s32, s128);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);

void func_00179480(s32 arg0) {
    s32 temp_s1;

    M2C_FIELD(arg0, s32 *, 0x5AC) = 1;
    temp_s1 = M2C_FIELD(arg0, s32 *, 0);
    func_0013B4C0(temp_s1, 4);
    func_0013B5E8(temp_s1, M2C_FIELD(arg0, f32 *, 0x30));
    func_0013B5F0(temp_s1, M2C_FIELD(arg0, f32 *, 0x34));
    func_0013B4F0(temp_s1, M2C_FIELD(arg0, s128 *, 0x20));
}
