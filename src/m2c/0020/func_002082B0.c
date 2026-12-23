#include "common.h"
#include "m2c_macros.h"

s32 func_002082B0(u32 arg0, s32 arg1, f32 fparg0) {
    f32 temp_f1;
    s32 var_v0;

    var_v0 = 0;
    if (fparg0 < 0.0f) {
        goto block_8;
    }
    if (arg1 != 0) {
        goto block_5;
    }
    if (fparg0 < M2C_FIELD(arg0, f32 *, 8)) {
        goto block_4;
    } else {
        if (fparg0 != M2C_FIELD(arg0, f32 *, 0x14)) {
            goto block_8;
        }
    }
block_4:
    return 1;
block_5:
    temp_f1 = (f32) arg1;
    var_v0 = 0;
    if (!(fparg0 <= temp_f1)) {
        return var_v0;
    }
    if (!(temp_f1 < (fparg0 + M2C_FIELD(arg0, f32 *, 8)))) {
        return var_v0;
    }
    var_v0 = 1;
block_8:
    return var_v0;
}
