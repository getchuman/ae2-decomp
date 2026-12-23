#include "common.h"
#include "m2c_macros.h"

s32 func_001844F0(s32);

s32 func_00184838(s32 arg0, s32 arg1) {
    s32 temp_s2;
    s32 temp_v0;

    temp_s2 = func_001844F0(arg0);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x7154) + arg1;
    M2C_FIELD(arg0, s32 *, 0x7154) = temp_v0;
    if (temp_v0 >= 0x3E9) {
        M2C_FIELD(arg0, s32 *, 0x7154) = 0x3E8;
    }
    return temp_s2 != func_001844F0(arg0);
}
