#include "common.h"
#include "m2c_macros.h"

s64 func_001DA8F8(s32);

s32 func_001C57B8(s32 arg0) {
    s32 var_v0;
    s32 var_v0xx;

    var_v0 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        return var_v0;
    } else {
        var_v0xx = M2C_FIELD(arg0, s32 *, 0x10);
        if (var_v0xx != 0) {
            if (func_001DA8F8(var_v0xx) == 0) {
                M2C_FIELD(arg0, s32 *, 0x10) = 0;
                var_v0xx = 0;
                goto out;
            }
            return M2C_FIELD(arg0, s32 *, 0x10);
        } else {
            goto out;
        }
    }
out:
    return var_v0xx;
}
