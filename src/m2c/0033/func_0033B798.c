#include "common.h"
#include "m2c_macros.h"

void func_0033B800(s32, s32, f32, f32, f32);

void func_0033B798(s32 arg0, s32 arg1) {
    f32 temp_f12;

    temp_f12 = M2C_FIELD(arg1, f32 *, 0xD8);
    if (((temp_f12 != 0.0f) || (M2C_FIELD(arg1, f32 *, 0xDC) != 0.0f)) && !(M2C_FIELD(arg1, s32 *, 0x2C4) & 2)) {
        func_0033B800(arg0, M2C_FIELD(arg1, s32 *, 0x2C0) & 0x08000000, temp_f12, M2C_FIELD(arg1, f32 *, 0xDC), M2C_FIELD(arg1, f32 *, 0xE0));
    }
}
