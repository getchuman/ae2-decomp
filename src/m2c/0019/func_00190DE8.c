#include "common.h"
#include "m2c_macros.h"

s32 func_00190D88(s32);
s128 func_001A41B0(s32);
s32 func_00281A30(s32);
void func_00281BA0(s32, f32, f32);
s32 func_003480D0(s128);
f64 func_003818F8(s32, s32);
s32 func_00381960(s32, s32);

s32 func_00190DE8(s32 arg0) {
    f32 temp_f0;
    void *temp_v0;

    temp_v0 = func_00190D88((func_003818F8(arg0, 1)));
    M2C_FIELD(temp_v0, s32 *, 0) = 1;
    M2C_FIELD(temp_v0, s32 *, 4) = func_00281A30(2);
    M2C_FIELD(temp_v0, s128 *, 0x20) = func_001A41B0(func_00381960(arg0, 2));
    M2C_FIELD(temp_v0, s128 *, 0x30) = func_001A41B0(func_00381960(arg0, 3));
    M2C_FIELD(temp_v0, s32 *, 8) = func_003480D0(M2C_FIELD(temp_v0, s128 *, 0x20));
    temp_f0 = ((f32) func_003818F8(arg0, 4));
    M2C_FIELD(temp_v0, s32 *, 0x10) = 1;
    M2C_FIELD(temp_v0, f32 *, 0xC) = temp_f0;
    func_00281BA0(M2C_FIELD(temp_v0, s32 *, 4), M2C_FIELD(temp_v0, f32 *, 0xC), ((f32) func_003818F8(arg0, 5)));
    return 0;
}
