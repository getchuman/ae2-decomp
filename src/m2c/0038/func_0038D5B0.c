#include "common.h"
#include "m2c_macros.h"

s32 func_0038D5B0(s32 arg0) {
    s32 value1;
    value1 = M2C_FIELD(arg0, s32 *, 0x30);
    return (((M2C_FIELD(arg0, s32 *, 0x34) * 3) + value1 + (M2C_FIELD(arg0, s32 *, 0x1C) + M2C_FIELD(arg0, s32 *, 0x14)) + (M2C_FIELD(arg0, u32 *, 0xC) + M2C_FIELD(arg0, s32 *, 4))) * 4) + 0x44;
}
