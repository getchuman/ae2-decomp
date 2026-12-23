#include "common.h"
#include "m2c_macros.h"

s32 func_0013A640(s32 arg0) {
    s32 var_v0;

    var_v0 = 1;
    if (!(M2C_FIELD(arg0, f32 *, 0xC) <= 0.0f)) {
        var_v0 = 0;
    }
    return var_v0;
}
