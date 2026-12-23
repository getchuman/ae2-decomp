#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001AD330(void *arg0, s128 arg1, u32 arg2, s32 arg3) {
    s8 temp_v1;

    M2C_FIELD(arg0, s128 *, 0) = arg1;
    M2C_FIELD(arg0, u32 *, 0x30) = arg2;
    M2C_FIELD(arg0, s32 *, 0x38) = arg3;
    M2C_FIELD(arg0, s128 *, 0x10) = vec_unit_w();
    M2C_FIELD(arg0, s128 *, 0x20) = vec_set(0.0f, 0.0f, 1.0f, 0.0f);
    M2C_FIELD(arg0, s32 *, 0x3C) = M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, f32 *, 0x44) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x48) = 10.0f;
    M2C_FIELD(arg0, f32 *, 0x4C) = 10.0f;
}
