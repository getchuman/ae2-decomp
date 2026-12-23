#include "common.h"
#include "m2c_macros.h"

s32 func_00350B00(s32, s32, s32);
extern M2C_UNK D_005FF340[];

s32 func_00350F18(s32 arg0) {
    s32 temp_v0;
    s32 var_a0;

    temp_v0 = func_00350B00(arg0, (s32) (void *)D_005FF340, 8);
    var_a0 = 0;
    if ((temp_v0 == 1) || (temp_v0 == 4)) {
        var_a0 = 1;
    }
    return var_a0;
}
