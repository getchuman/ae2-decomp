#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00179848(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xD10) != 2) {
        M2C_FIELD(arg0, s32 *, 0xD14) = 0;
        M2C_FIELD(arg0, s32 *, 0xD10) = 1;
        M2C_FIELD(arg0, s32 *, 0xD18) = random_below(0x258);
        M2C_FIELD(arg0, f32 *, 0xD20) = 40.0f;
        M2C_FIELD(arg0, f32 *, 0xD1C) = 2.0f;
    }
}
