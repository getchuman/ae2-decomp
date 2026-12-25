#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_001D6780(s32 arg0, s128 arg1, s32 arg2, s32 arg3) {
    s128 temp_v0;

    temp_v0 = vec_scale(vec_random(), 6.0f);
    M2C_FIELD(arg0, s128 *, 0x20) = temp_v0;
    M2C_FIELD(arg0, s128 *, 0) = vec_add(arg1, temp_v0);
    M2C_FIELD(arg0, s128 *, 0x10) = vec_random();
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(((random_below(arg3) * 4) + arg2), s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = random_below(0x64);
}
