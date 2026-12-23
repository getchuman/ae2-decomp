#include "common.h"
#include "m2c_macros.h"

s32 func_003705A0(s32 arg0) {
    return (M2C_FIELD(arg0, s32 *, 0) + M2C_FIELD(arg0, s32 *, 4)) - M2C_FIELD(arg0, s32 *, 8);
}
