#include "common.h"
#include "m2c_macros.h"

s128 func_001B79C0(s16);
extern M2C_UNK D_0053C078[];

u8 func_0019B358(s32 arg0) {
    void *base_D_0053C078 = D_0053C078;
    s32 value1;
    value1 = M2C_FIELD(base_D_0053C078, s32 *, 0x78);
    if (0 != value1) {
        goto block_3;
    }
    M2C_FIELD(base_D_0053C078, s32 *, 0x78) = 1;
    M2C_FIELD(base_D_0053C078, f32 *, 0x74) = 30.0f;
    M2C_FIELD(base_D_0053C078, s32 *, 0x7C) = arg0;
    func_001B79C0(0x18);
    return;
block_3:
    return;
}
