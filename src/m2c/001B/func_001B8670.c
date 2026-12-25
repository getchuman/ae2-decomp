#include "common.h"
#include "m2c_macros.h"

s32 func_001B80F8(s32);
s32 func_0037D230(s32);

s32 func_001B8670(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;

    var_v0 = func_001B80F8(arg0);
    if (var_v0 == 0) {
        return var_v0;
    }
    temp_v0 = func_0037D230(M2C_FIELD(var_v0, s32 *, 0x358));
    var_v1 = 2;
    if (!(temp_v0 & 1)) {
        var_v1 = (temp_v0 & 2) ? (3) : (1);
        var_v0 = var_v1;
    } else {
        var_v0 = var_v1;
    }
    return var_v0;
}
