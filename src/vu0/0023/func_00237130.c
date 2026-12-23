#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00237130(void *arg0) {
    s128 temp_v0_2;

    M2C_FIELD(arg0, s16 *, 0xA6) = 0;
    M2C_FIELD(arg0, s16 *, 0xA4) = 0;
    M2C_FIELD(arg0, s16 *, 0xAA) = 0;
    M2C_FIELD(arg0, s16 *, 0xA8) = 0;
    M2C_FIELD(arg0, s16 *, 0xB2) = 1;
    M2C_FIELD(arg0, s16 *, 0xB0) = 1;
    M2C_FIELD(arg0, s16 *, 0xAE) = 0;
    M2C_FIELD(arg0, s16 *, 0xAC) = 0;
    temp_v0_2 = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    M2C_FIELD(arg0, s128 *, 0x100) = temp_v0_2;
    M2C_FIELD(arg0, s128 *, 0xF0) = temp_v0_2;
    M2C_FIELD(arg0, s128 *, 0xE0) = temp_v0_2;
    M2C_FIELD(arg0, s128 *, 0xD0) = temp_v0_2;
    M2C_FIELD(arg0, f32 *, 0xB8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xB4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xC0) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xBC) = 1.0f;
}
