#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_002EA3B0(s32 arg0) {
    s128 temp_v0;

    temp_v0 = vec_add(M2C_FIELD(arg0, s128 *, 0x70), vec_set(0.0f, M2C_FIELD(arg0, f32 *, 0xD0), 0.0f, 1.0f));
    M2C_FIELD(arg0, s128 *, 0x70) = temp_v0;
    M2C_FIELD(arg0, f32 *, 0xC0) = vec_x(vec_length(temp_v0));
}
