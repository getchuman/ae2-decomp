#include "common.h"
#include "m2c_macros.h"

s32 func_001B2680(s32, s128);
extern s32 D_00536454;

s32 func_001B7E98(s128 arg0) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_001B2680(D_00536454, arg0);
    var_v1 = -1;
    if (temp_v0 != 0) {
        var_v1 = M2C_FIELD(temp_v0, s32 *, 4);
    }
    return var_v1;
}
