#include "common.h"
#include "m2c_macros.h"

void func_00185570(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) ((arg1 % 2) == 1);
}
