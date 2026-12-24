#include "common.h"
#include "m2c_macros.h"

s32 func_00301DE0(s32);
s32 func_00301E70();

s32 func_00302020(s32 arg0, s32 arg1) {
    s32 value1;
    s32 var_v0;

    var_v0 = 0;
    if (arg1 < func_00301DE0(arg0)) {
        if (arg0 == 7) {
            if (M2C_FIELD(((arg1 * 4) + func_00301E70(7)), s32 *, 0) != 0) {
                return 1;
            }
            goto block_5;
        }
        var_v0 = 1;
        value1 = func_00301E70(arg0);
        if (M2C_FIELD((value1 + arg1), s8 *, 0) == 0) {
block_5:
            return 0;
        }
        return var_v0;
    }
    return var_v0;
}
