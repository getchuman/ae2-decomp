#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003B20A0[];

void func_0019D5D0(void) {
    void *base_D_003B20A0 = D_003B20A0;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(base_D_003B20A0, s32 *, 0x68) - 1;
    if (M2C_FIELD(base_D_003B20A0, s32 *, 0x68) <= 0) {
        M2C_FIELD(base_D_003B20A0, s32 *, 0x68) = 0;
        return;
    }
    M2C_FIELD(base_D_003B20A0, s32 *, 0x68) = temp_v0;
    if (temp_v0 <= 0) {
        M2C_FIELD(base_D_003B20A0, s32 *, 0x68) = 0;
        M2C_FIELD(base_D_003B20A0, s32 *, 0x64) = (s32) (M2C_FIELD(base_D_003B20A0, s32 *, 0x64) & ~1);
        return;
    }
    M2C_FIELD(base_D_003B20A0, s32 *, 0x64) = (s32) (M2C_FIELD(base_D_003B20A0, s32 *, 0x64) | 1);
}
