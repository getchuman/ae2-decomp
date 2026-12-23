#include "common.h"
#include "m2c_macros.h"

s32 func_00381450(s32, s32);

s32 func_00381AC0(s32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 var_v0;

    var_v0 = func_00381450(arg0, arg1);
    if (var_v0 == 0) {
        return var_v0;
    }
    temp_a0 = M2C_FIELD(var_v0, s32 *, 0);
    switch (temp_a0) {
    case 4:
        var_v0 = M2C_FIELD(var_v0, s32 *, 4);
        return var_v0;
    case 5:
            var_v0 = M2C_FIELD(var_v0, s32 *, 4);
            return var_v0;
        return;
    }
    return 0;
    return var_v0;
    var_v0 = M2C_FIELD(var_v0, s32 *, 4);
}
