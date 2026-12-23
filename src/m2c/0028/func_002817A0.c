#include "common.h"
#include "m2c_macros.h"

s32 func_002817A0(s32 arg0, s32 arg1) {
    if ((arg0 != 0) && (M2C_FIELD(arg0, s8 *, 0x54) != 0)) {
        M2C_FIELD(arg0, u8 *, 0x55) = (u8) (M2C_FIELD(arg0, u8 *, 0x55) | arg1);
    }
    return arg0;
}
