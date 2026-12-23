#include "common.h"
#include "m2c_macros.h"

s32 func_00350A50(s128, s32, s32);

s32 func_00350B00(s128 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00350A50(arg0, arg1, arg2);
    var_v1 = 0;
    if (temp_v0 != 0) {
        var_v1 = M2C_FIELD(temp_v0, s32 *, 0x10);
    }
    return var_v1;
}
