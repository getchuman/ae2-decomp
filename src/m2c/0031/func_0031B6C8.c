#include "common.h"
#include "m2c_macros.h"

extern s32 D_00535C38;

s32 func_0031B6C8(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = D_00535C38 + 0xC;
    var_v1 = 1;
    if (!((M2C_FIELD(((arg0 << 5) + temp_v0), f32 *, 0x23E0) - M2C_FIELD(((arg1 << 5) + temp_v0), f32 *, 0x23E0)) > 0.0f)) {
        var_v1 = 0;
    }
    return var_v1;
}
