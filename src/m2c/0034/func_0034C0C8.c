#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005E7FB0[];

void func_0034C0C8(s32 arg0, s64 arg1) {
    void *temp_v0;
    void *base_D_005E7FB0;

    base_D_005E7FB0 = D_005E7FB0;
    temp_v0 = (arg0 * 0x90) + base_D_005E7FB0;
    M2C_FIELD(temp_v0, u8 *, 0x53) = 1;
    M2C_FIELD(temp_v0, s16 *, 0x5C) = (arg1);
    M2C_FIELD(temp_v0, s16 *, 0x5E) = (((u64) arg1 >> 0x10));
    M2C_FIELD(temp_v0, u16 *, 0x54) = (((u64) arg1 >> 0x20));
}
