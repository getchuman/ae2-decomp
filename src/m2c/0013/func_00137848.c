#include "common.h"
#include "m2c_macros.h"

void func_00138DD8(s32, s128);
s32 func_00281A30(s32);
void func_00281BA0(s32, f32, f32);

void func_00137848(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_v0;

    if (M2C_FIELD(arg1, s32 *, 0x10) == -1) {
        M2C_FIELD(arg1, s128 *, 0) = arg2;
        temp_v0 = func_00281A30(2);
        M2C_FIELD(arg1, s32 *, 0x14) = 0;
        M2C_FIELD(arg1, s32 *, 0x10) = temp_v0;
        M2C_FIELD(arg1, f32 *, 0x18) = 1.0f;
        func_00281BA0(temp_v0, 0.0f, 1.0f);
        func_00138DD8(arg0, arg2);
    }
}
