#include "common.h"
#include "m2c_macros.h"

s32 func_001DA8F8(s32 arg0) {
    return (((s32) M2C_FIELD(arg0, s32 *, 0x94) >> 1) ^ 1) & 1;
}
