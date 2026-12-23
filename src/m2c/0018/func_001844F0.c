#include "common.h"
#include "m2c_macros.h"

s32 func_001844F0(s32 arg0) {
    f32 temp_f2;
    s32 var_v0;

    var_v0 = 0;
    temp_f2 = (f32) M2C_FIELD(arg0, s32 *, 0x7154);
    temp_f2 *= 0.001f;
    if (!(temp_f2 > 0.9f)) {
        var_v0 = 1;
        if (!(temp_f2 > 0.5f)) {
            var_v0 = 2;
        }
    }
    return var_v0;
}
