#include "common.h"
#include "m2c_macros.h"

s32 func_00281730(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if ((arg0 == 0) || (M2C_FIELD(arg0, s8 *, 0x54) == 0)) {
        return arg0;
    }
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    }
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0xF4) = 0;
        M2C_FIELD(arg0, s8 *, 0x59) = 0;
    }
    if (arg3 != 0) {
        M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    }
    return arg0;
}
