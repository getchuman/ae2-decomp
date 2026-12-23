#include "common.h"
#include "m2c_macros.h"

s32 func_0038B2B0(s32 arg0, s32 arg1) {
    s32 temp_v1;
    s32 var_v0;

    temp_v1 = ((u32) M2C_FIELD(((arg1 * 4) + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x18)), u32 *, 0) >> 6) + 0xFE000001;
    var_v0 = -1;
    if (temp_v1 == -1) {
        return var_v0;
    }
    var_v0 = arg1 + temp_v1 + 1;
    return var_v0;
}
