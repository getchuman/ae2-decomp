#include "common.h"
#include "m2c_macros.h"

void func_003570B8(s32 arg0, s32 arg1) {
    void *temp_a0;

    temp_a0 = arg0 + 0x1D0;
    M2C_FIELD(arg1, f32 *, 0x30) = (f32) M2C_FIELD(temp_a0, f32 *, 0x30);
    M2C_FIELD(arg1, s32 *, 0x24) = (s32) M2C_FIELD(temp_a0, s32 *, 0x24);
    M2C_FIELD(arg1, f32 *, 0x38) = (f32) M2C_FIELD(temp_a0, f32 *, 0x38);
    M2C_FIELD(arg1, s32 *, 0x34) = (s32) M2C_FIELD(temp_a0, s32 *, 0x34);
    M2C_FIELD(arg1, f32 *, 0x3C) = (f32) M2C_FIELD(temp_a0, f32 *, 0x3C);
}
