#include "common.h"
#include "m2c_macros.h"

s32 func_00381450(s32 arg0, s32 arg1) {
    s32 value5;
    u32 value4;
    u32 value3;
    u32 value2;
    u32 value1;
    u32 temp_v0;

    if (arg1 >= 0) {
        value5 = M2C_FIELD(arg0, s32 *, 0x10);
        temp_v0 = (value5 + (arg1 * 8)) - 8;
        value4 = M2C_FIELD(arg0, s32 *, 0);
        return (s32) ((temp_v0 >= (u32) value4) ? 0U : temp_v0);
    }
    value3 = M2C_FIELD(arg0, s32 *, 0);
    value2 = value3;
    value1 = value2;
    return value1 + (arg1 * 8);
}
