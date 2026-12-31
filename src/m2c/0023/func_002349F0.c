#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void func_002349F0(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x26D8, 0x26C4)) = 0;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x26D4, 0x26C0)) = arg1;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x26DC, 0x26C8)) = 0;
    return;
}
