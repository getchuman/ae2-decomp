#include "common.h"
#include "m2c_macros.h"

void func_001799F0(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xD10) != 2) {
        M2C_FIELD(arg0, s32 *, 0xD10) = 2;
        M2C_FIELD(arg0, s32 *, 0xD14) = 0;
    }
}
