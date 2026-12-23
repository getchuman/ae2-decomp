#include "common.h"
#include "m2c_macros.h"

s32 func_00381450(s32, s32);

s32 func_00381A80(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_a0;

    temp_v0 = func_00381450(arg0, arg1);
    var_a0 = 0;
    if (temp_v0 != 0) {
        if (M2C_FIELD(temp_v0, s32 *, 0) == 0) {
            var_a0 = M2C_FIELD(M2C_FIELD(temp_v0, void **, 4), s32 *, 4);
        }
    }
    return var_a0;
}
