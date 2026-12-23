#include "common.h"
#include "m2c_macros.h"

s32 func_003015A0(s32 arg0) {
    s32 var_v0;

    var_v0 = 1;
    if (!(0.9995f < M2C_FIELD(arg0, f32 *, 0x750))) {
        var_v0 = 0;
    }
    return var_v0;
}
