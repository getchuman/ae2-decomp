#include "common.h"
#include "m2c_macros.h"

void *func_002816E0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s128 arg4) {
    if ((arg0 == NULL) || (M2C_FIELD(arg0, s8 *, 0x54) == 0)) {
        return arg0;
    }
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0xF0) = arg1;
        M2C_FIELD(arg0, s128 *, 0x100) = arg4;
    }
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0xF4) = arg2;
        M2C_FIELD(arg0, s8 *, 0x59) = 1;
    }
    if (arg3 != 0) {
        M2C_FIELD(arg0, s32 *, 0xFC) = arg3;
    }
    return arg0;
}
