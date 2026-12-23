#include "common.h"
#include "m2c_macros.h"

s32 func_00382370(s32 arg0) {
    return (s32) ((s64) (M2C_FIELD(arg0, s64 *, 0x68) << 0x16) >> 0x20);
}
