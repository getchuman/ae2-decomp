#include "common.h"
#include "m2c_macros.h"

void func_0033A390(s32 arg0, s32 arg1) {
    M2C_FIELD(arg1, s32 *, 0x2C4) = (s32) (M2C_FIELD(arg1, s32 *, 0x2C4) | 0x400);
    if (!(M2C_FIELD(arg1, s32 *, 0x2C8) & 0x400)) {
        M2C_FIELD(arg1, s32 *, 0x2D4) = 0;
    }
}
