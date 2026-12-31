#include "common.h"
#include "m2c_macros.h"

f32 direction_to_yaw(s128);

void func_0013B4F8(s32 arg0, s128 arg1, f32 fparg0) {
    f32 temp_f0;
    void *temp_s0;

    temp_s0 = 0x820 + arg0;
    temp_f0 = direction_to_yaw(arg1);
    M2C_FIELD(temp_s0, f32 *, 0x60) = temp_f0;
    M2C_FIELD(temp_s0, f32 *, 0x64) = fparg0;
    M2C_FIELD(temp_s0, f32 *, 0x40) = temp_f0;
    M2C_FIELD(temp_s0, f32 *, 0x44) = fparg0;
}
