#include "common.h"
#include "m2c_macros.h"

s32 func_003769B8(s32 arg0, s32 arg1) {
    u64 value1;
    u64 value2;

    value2 = M2C_FIELD(arg0, u64 *, 0);
    value1 = value2;
    return ((((u64) value1) >> (0x40 - arg1)) << 0x20) >> 0x20;
}
