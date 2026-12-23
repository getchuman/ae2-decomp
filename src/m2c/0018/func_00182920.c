#include "common.h"
#include "m2c_macros.h"

s32 func_001828B8(s32);

void func_00182920(void) {
    void *temp_v0;

    temp_v0 = func_001828B8(0x10);
    M2C_FIELD(temp_v0, s32 *, 0) = 0;
    M2C_FIELD(temp_v0, s32 *, 4) = -1;
    M2C_FIELD(temp_v0, f32 *, 0xC) = 1.0f;
    M2C_FIELD(temp_v0, s32 *, 8) = 0;
}
