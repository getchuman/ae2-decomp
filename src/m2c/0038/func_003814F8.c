#include "common.h"
#include "m2c_macros.h"

s32 func_003814F8(s32 arg0) {
    return (s32) (M2C_FIELD(arg0, s32 *, 0) - M2C_FIELD(arg0, s32 *, 0x10)) >> 3;
}
