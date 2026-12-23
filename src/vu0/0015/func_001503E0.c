#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_001503E0(s32 arg0) {
    s128 value2;
    s128 value1;
    f32 temp_f0;
    s128 temp_v0;
    s128 temp_v1;

    temp_f0 = 0.04f + M2C_FIELD(arg0, f32 *, 0x324);
    M2C_FIELD(arg0, f32 *, 0x324) = temp_f0;
    temp_v1 = vec_scale(M2C_FIELD(arg0, s128 *, 0x300), temp_f0);
    M2C_FIELD(arg0, s128 *, 0x330) = temp_v1;
    value2 = M2C_FIELD(arg0, s128 *, 0x2E0);
    value1 = value2;
    temp_v0 = vec_add(value1, temp_v1);
    M2C_FIELD(arg0, s128 *, 0x2E0) = temp_v0;
    M2C_FIELD(arg0, s128 *, 0x310) = temp_v0;
}
