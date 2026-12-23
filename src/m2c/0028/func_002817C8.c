#include "common.h"
#include "m2c_macros.h"

s32 func_002817C8(s32 arg0, s32 arg1) {
    if ((arg0 != 0) && (M2C_FIELD(arg0, s8 *, 0x54) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
    }
    return arg0;
}
