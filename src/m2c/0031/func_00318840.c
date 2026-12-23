#include "common.h"
#include "m2c_macros.h"

extern void *D_00535A80;

f32 func_00318840(s32 arg0) {
    f32 var_f0;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(D_00535A80, s32 *, 0xCC) - M2C_FIELD(D_00535A80, s32 *, 0xD0);
    if (M2C_FIELD(arg0, s32 *, 0x88) == 0) {
        if (temp_v0 < 0) {
            return 1.125f;
        }
        goto block_4;
    }
    var_f0 = 1.125f;
    if (temp_v0 <= 0) {
block_4:
        var_f0 = 1.0f;
    }
    return var_f0;
}
