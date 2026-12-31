#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void func_00263650(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x42C, 0x41C)) = arg1;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x430, 0x420)) = 0;
}
