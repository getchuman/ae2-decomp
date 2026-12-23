#include "common.h"
#include "m2c_macros.h"

s32 func_00197F18(s32 arg0) {
    return ((M2C_FIELD(arg0, u8 *, 0) & 0x7F) << 8) | (M2C_FIELD(arg0, u8 *, 1) & 0x7F);
}
