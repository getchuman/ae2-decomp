#include "common.h"
#include "m2c_macros.h"

void func_001381E8(s32);
void func_00359698(s32);

void func_00138150(s32 arg0) {
    f32 temp_f0;
    f32 temp_f2;
    s32 temp_v1;
    s32 var_v0;

    func_00359698(arg0 + 0x40);
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        goto block_12;
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        goto block_4;
    }
    func_001381E8(arg0);
    return;
block_4:
    temp_f2 = M2C_FIELD(arg0, f32 *, 8);
    temp_f0 = M2C_FIELD(arg0, f32 *, 4) + M2C_FIELD(arg0, f32 *, 0x2C);
    M2C_FIELD(arg0, f32 *, 4) = temp_f0;
    if (!(temp_f2 <= temp_f0)) {
        goto block_12;
    }
    var_v0 = M2C_FIELD(arg0, s32 *, 0x10);
    temp_v1 = var_v0 - 1;
    if (var_v0 <= 0) {
        goto block_7;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = temp_v1;
    var_v0 = temp_v1;
block_7:
    if (var_v0 != 0) {
        goto block_9;
    }
    M2C_FIELD(arg0, f32 *, 4) = temp_f2;
    goto block_11;
block_9:
    M2C_FIELD(arg0, f32 *, 4) = 0.0f;
    return;
block_11:
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
block_12:
    return;
}
