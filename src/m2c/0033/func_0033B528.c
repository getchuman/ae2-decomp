#include "common.h"
#include "m2c_macros.h"

void func_0033B528(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x2B8) & 4) {
        M2C_FIELD(arg1, s32 *, 0x2C4) = (s32) (M2C_FIELD(arg1, s32 *, 0x2C4) & ~8);
        M2C_FIELD(arg1, f32 *, 0xC4) = (f32) -M2C_FIELD(arg1, f32 *, 0xC4);
    }
}
