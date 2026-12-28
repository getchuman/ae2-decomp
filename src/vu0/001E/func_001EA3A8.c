#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001EA3A8(s32 arg0, s32 arg1, s128 arg2) {
    M2C_FIELD(arg1, s64 *, 0x78) = low_long(arg2);
}
