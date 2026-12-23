#include "common.h"
#include "m2c_macros.h"

void func_00375B78(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 2) {
        M2C_FIELD(arg0, s32 *, 8) = 2;
        M2C_FIELD(arg0, s32 *, 0xAC) = (s32) M2C_FIELD(arg0, s32 *, 0x118);
    }
    M2C_FIELD(arg0, s32 *, 0x820) = 1;
}
