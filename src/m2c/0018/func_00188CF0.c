#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_00537C20[];

f32 func_00188CF0(void) {
    void *base_D_00537C20;
    s32 value3;
    s32 value2;
    s32 value1;
    base_D_00537C20 = D_00537C20;
    value3 = M2C_FIELD(base_D_00537C20, s32 *, 0x84);
    value2 = value3;
    if (value2 != 0) {
        goto block_2;
    } else {
        goto block_7;
    }
block_2:
    if (M2C_FIELD(base_D_00537C20, s32 *, 0x84) < 0) {
        goto block_9;
    }
    if (M2C_FIELD(base_D_00537C20, s32 *, 0x84) >= 3) {
        goto block_9;
    }
    return ((f32) M2C_FIELD(base_D_00537C20, s32 *, 0x98) * 32000.0f) / (f32) M2C_FIELD(base_D_00537C20, s32 *, 0x90);
block_7:
    if (M2C_FIELD(base_D_00537C20, s32 *, 0x90) == 0) {
        return 0.0f;
    }
    value1 = M2C_FIELD(base_D_00537C20, s32 *, 0x90);
    return (f32) M2C_FIELD(base_D_00537C20, s32 *, 0x94) / (f32) value1;
block_9:
    return 0.0f;
}
