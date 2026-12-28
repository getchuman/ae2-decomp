#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

void func_00207B88(s32 arg0, s32 arg1, f32 arg2) {
    s32 part;

    if (arg2 > 0.0f) {
        u32 value = (f32)int_clamp((s32)((1.0f - arg2) * 256.0f), 0, 255);

        part = arg0 + 0x30;
        M2C_FIELD(part, s32 *, 0x70) = arg1;
        M2C_FIELD(part, s32 *, 0x74) = value;
        M2C_FIELD(part, s32 *, 0x78) = 0x38;
        M2C_FIELD(part, s32 *, 0x4C) |= 0x4000;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x7C) &= ~0x4000;
}
