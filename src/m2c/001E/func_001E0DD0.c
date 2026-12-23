#include "common.h"
#include "m2c_macros.h"

void func_00281BC8(s32, s32, f32);
s32 func_00281C10(s32);

void func_001E0DD0(s32 arg0) {
    s32 temp_a0;
    s32 temp_v1;
    s32 var_a1;

    temp_a0 = func_00281C10(M2C_FIELD(arg0, s32 *, 0));
    temp_v1 = M2C_FIELD(arg0, s32 *, 4);
    if ((u32) (temp_v1 - 3) >= 2U) {
        goto block_3;
    }
    if (temp_a0 == 4) {
        goto block_15;
    }
    var_a1 = 4;
    func_00281BC8(M2C_FIELD(arg0, s32 *, 0), var_a1, 0.3f);
    goto block_15;
block_3:
    if (temp_v1 != 2) {
        goto block_8;
    }
    if (temp_a0 == 3) {
        goto block_15;
    }
    var_a1 = 3;
    func_00281BC8(M2C_FIELD(arg0, s32 *, 0), var_a1, 0.3f);
    goto block_15;
block_8:
    if (temp_v1 == 1) {
        goto block_10;
    }
    goto block_14;
block_10:
    if (temp_a0 == 2) {
        goto block_15;
    }
    func_00281BC8(M2C_FIELD(arg0, s32 *, 0), 2, 1.0f);
    goto block_15;
block_14:
    func_00281BC8(M2C_FIELD(arg0, s32 *, 0), 1, 0.3f);
block_15:
    if (M2C_FIELD(arg0, s32 *, 8) & 1) {
        goto block_17;
    }
    M2C_FIELD(arg0, s32 *, 4) = 1;
block_17:
    return;
}
