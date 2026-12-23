#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

void func_002E8F10(void *arg0, s32 arg1) {
    f32 value1;
    f32 temp_f0;
    s128 temp_v0_2;
    value1 = M2C_FIELD(arg1, f32 *, 0xD4);
    temp_f0 = float_max(value1 - 0.04f, 0);
    M2C_FIELD(arg1, f32 *, 0xD4) = temp_f0;
    temp_v0_2 = vec_add(M2C_FIELD(arg1, s128 *, 0x70), vec_mul(M2C_FIELD(arg1, s128 *, 0x60), vec_set(temp_f0, 0.0f, temp_f0, 1.0f)));
    M2C_FIELD(arg1, s128 *, 0x70) = temp_v0_2;
    M2C_FIELD(arg1, f32 *, 0xC0) = vec_x(vec_length(temp_v0_2));
}
