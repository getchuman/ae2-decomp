#include "common.h"
#include "m2c_macros.h"

void func_002FDAB8(void *arg0) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0x730);
    M2C_FIELD(temp_v0, u32 *, 0x860) = 0;
    M2C_FIELD(temp_v0, f32 *, 0x868) = 1.0f;
    M2C_FIELD(temp_v0, s32 *, 0x864) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x86C) = 0;
}
