#include "common.h"
#include "m2c_macros.h"

extern s32 D_00536720;

s32 func_00342F70(s32 arg0) {
    s32 var_v0;
    void *temp_v0;

    temp_v0 = D_00536720 + (arg0 << 6);
    var_v0 = M2C_FIELD(temp_v0, s32 *, 0x10);
    if ((M2C_FIELD(temp_v0, s32 *, 0x2C) != 2) && (var_v0 != 0)) {
        var_v0 = (var_v0 * 2) - 1;
    }
    return var_v0;
}
