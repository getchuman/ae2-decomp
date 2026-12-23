#include "common.h"
#include "m2c_macros.h"

s64 func_00194A60(s32 arg0, s32 arg1) {
    s32 value3;
    u8 value2;
    s32 value1;
    s32 temp_a0;
    s32 var_v0;

    temp_a0 = func_00195048_inline(arg0, arg1);
    if (arg1 == 0) {
        value3 = M2C_FIELD(temp_a0, s32 *, 0xC);
        value1 = (value3);
        M2C_FIELD(temp_a0, s32 *, 0xC) = ((value1) & 0xFFFDFFFF);
    } else {
        var_v0 = 0x20000 | M2C_FIELD(temp_a0, s32 *, 0xC);
        M2C_FIELD(temp_a0, s32 *, 0xC) = var_v0;
    }
}
