#include "common.h"
#include "m2c_macros.h"

s32 func_00381450(s32, s32);
s32 func_00389358(s32);

f64 func_003818F8(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_00381450(arg0, arg1);
    if (temp_v0 == 0) {
        goto block_5;
    }
    if (M2C_FIELD(temp_v0, s32 *, 0) == 2) {
        goto block_3;
    }
    if (func_00389358(temp_v0) != 0) {
        goto block_5;
    }
block_3:
    return (f64) (M2C_FIELD(temp_v0, f32 *, 4));
block_5:
    return 0;
}
