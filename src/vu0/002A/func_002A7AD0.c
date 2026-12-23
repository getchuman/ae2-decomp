#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_001B79C0(s32);
void func_00272058(f32, f32, f32, s32);
void func_002B3700(s32, f32);
s128 func_002B3D88(s32, s32);

void func_002A7AD0(s32 arg0) {
    s128 temp_v0;
    s128 temp_v1;
    s32 var_s0;

    var_s0 = arg0;
    temp_v0 = M2C_FIELD(var_s0, s128 *, 0x8F0);
    temp_v1 = vec_with_y(temp_v0, 0.0f);
    M2C_FIELD(var_s0, f32 *, 0x534) = 1.0f;
    M2C_FIELD(var_s0, s128 *, 0x9A0) = temp_v1;
    M2C_FIELD(var_s0, s32 *, 0x97C) = 0;
    M2C_FIELD(var_s0, f32 *, 0x530) = (f32) 0.8f;
    func_00272058(0.8f, 14.0f, 0.0f, 0xD);
    func_002B3700(var_s0, 0.5f);
    func_001B79C0(0x70);
    func_002B3D88(var_s0, 2);
}
