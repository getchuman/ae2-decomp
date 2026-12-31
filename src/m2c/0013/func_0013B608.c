#include "common.h"
#include "m2c_macros.h"

s128 direction_between_flat(s128, s128);
f32 direction_to_yaw(s128);

void func_0013B608(s32 arg0, s128 arg1) {
    void *temp_s0;

    temp_s0 = arg0 + 0x820;
    M2C_FIELD(temp_s0, f32 *, 0x60) = direction_to_yaw(direction_between_flat(arg1, M2C_FIELD(temp_s0, s128 *, 0x10)));
}
