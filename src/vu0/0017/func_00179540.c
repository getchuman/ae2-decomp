#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"

void func_0013B4C0(s32, s32);
void func_0013B4F0(s32, s128);
void func_0013B5D0(s32, f32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
void func_0013B5F8(s32, f32, f32);

void func_00179540(s32 arg0) {
    s32 temp_s0;

    temp_s0 = M2C_FIELD(arg0, s32 *, 0);
    func_0013B4C0(temp_s0, 5);
    func_0013B5E8(temp_s0, M2C_FIELD(arg0, f32 *, 0x40));
    func_0013B5F0(temp_s0, M2C_FIELD(arg0, f32 *, 0x44));
    func_0013B5F8(temp_s0, 0.0f, M2C_FIELD(arg0, f32 *, 0x44));
    func_0013B5D0(temp_s0, 0.0f);
    func_0013B4F0(temp_s0, pcpyld_0b(pextlw_a0(50.0f)));
}
