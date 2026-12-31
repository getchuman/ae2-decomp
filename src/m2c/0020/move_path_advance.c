#include "common.h"
#include "m2c_macros.h"

s32 func_001FF5E0(s32, f32);
s32 func_001FFEF8(s32, f32);

s32 move_path_advance(s32 arg0, f32 fparg0) {
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    if (temp_v0 == 0) {
        var_v0 = func_001FF5E0(arg0, fparg0);
        goto block_6;
    }
    if (!((u32) (temp_v0 - 1) >= 2U)) {
        var_v0 = func_001FFEF8(arg0, fparg0);
block_6:
        var_v1 = var_v0;
    } else {
        var_v1 = -1;
    }
    if (var_v1 != 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | 1);
    }
    return var_v1;
}
