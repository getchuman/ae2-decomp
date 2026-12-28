#include "common.h"
#include "m2c_macros.h"

s128 func_0013D028(s32);
s32 func_001DA910(s32, s32);

s128 func_00174DC0(s32 arg0, s128 unused) {
    s128 var_v1;
    s32 temp_s1;
    void *temp_v0;

    temp_v0 = func_001DA910(arg0, 0);
    temp_s1 = M2C_FIELD(temp_v0, s32 *, 0);
    var_v1 = func_0013D028(temp_s1);
    if (M2C_FIELD(temp_v0, s32 *, 0x4F0) == 0) {
        M2C_FIELD(temp_s1, s32 *, 0x444) = 0;
    }
    if (M2C_FIELD(temp_v0, s32 *, 0x59C) != 0) {
        var_v1 = 0;
    }
    return var_v1;
}
