#include "common.h"
#include "m2c_macros.h"

s128 direction_between_flat(s128, s128);
f32 angle_between_flat(s128, s128);

f32 boss_angle_to(void *arg0, s128 arg1) {
    s128 temp_s0;

    temp_s0 = M2C_FIELD(arg0, s128 *, 0x20);
    return angle_between_flat(temp_s0, direction_between_flat(M2C_FIELD(arg0, s128 *, 0x10), arg1));
}
