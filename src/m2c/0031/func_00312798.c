#include "common.h"
#include "m2c_macros.h"

void func_00312798(s32 arg0, s32 arg1, s128 unused) {
    if (M2C_FIELD(arg1, f32 *, 0x3C0) != 0.0f) {
        M2C_FIELD(arg1, s32 *, 0x2E4) = (s32) (M2C_FIELD(arg1, s32 *, 0x2E4) | 1);
    }
    if (M2C_FIELD(arg1, f32 *, 0x3C4) != 0.0f) {
        M2C_FIELD(arg1, s32 *, 0x2E4) = (s32) (M2C_FIELD(arg1, s32 *, 0x2E4) | 2);
    }
}
