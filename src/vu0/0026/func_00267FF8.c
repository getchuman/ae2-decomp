#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00267FF8(s32 arg0) {
    u16 value1;

    value1 = M2C_FIELD(arg0, u16 *, 8);
    if (0 != (value1)) {
        return;
    }
    M2C_FIELD(arg0, u16 *, 8) = 1U;
    M2C_FIELD(arg0, s128 *, 0x40) = vec_set(-31.0f, 27.0f, -28.0f, 1.0f);
    M2C_FIELD(arg0, s128 *, 0x50) = vec_set(3.0f, 62.0f, 3.0f, 1.0f);
    M2C_FIELD(arg0, f32 *, 0x60) = -30.0f;
    M2C_FIELD(arg0, f32 *, 0x64) = 61.0f;
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) 0.4f;
}
