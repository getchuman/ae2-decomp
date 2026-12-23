#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

void func_001DBA28(s32 arg0, s32 arg1) {
    mat_copy(arg0 + 0x30, arg1);
    M2C_FIELD(arg0, s32 *, 0x2C) = 1;
}
