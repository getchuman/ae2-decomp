#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00288368(s32, s32, s32, s32, s32, f32);
s32 func_003480D0(s128);
extern M2C_UNK D_004D18C0[];
extern M2C_UNK D_004D18F0[];

void func_00288440(s32 arg0, s128 arg1) {
    s32 temp_s2;

    temp_s2 = M2C_FIELD(arg0, s32 *, 0x210);
    M2C_FIELD(arg0, s32 *, 0x20C) = func_003480D0(M2C_FIELD(((void *)D_004D18C0 + (temp_s2 * 0x10)), s128 *, 0));
    func_00288368(arg0, (s32) (void *)D_004D18F0, temp_s2, 1, 0, 1.0f);
    M2C_FIELD(arg0, s128 *, 0x3F0) = vec_scale(arg1, 8.9999991f);
}
