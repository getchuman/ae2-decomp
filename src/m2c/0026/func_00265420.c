#include "common.h"
#include "m2c_macros.h"

void func_00265420(s32 arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x3588) == 0) {
        M2C_FIELD(arg0, u16 *, 0x3588) = 1U;
    }
}
