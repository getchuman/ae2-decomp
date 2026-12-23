#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0054A8D0[];

void func_001BFFB8(void) {
    void *base_D_0054A8D0 = D_0054A8D0;
    u32 value1;
    M2C_FIELD(base_D_0054A8D0, s32 *, 0x14) = 0;
    M2C_FIELD(base_D_0054A8D0, s32 *, 0x18) = 0;
    value1 = M2C_FIELD(base_D_0054A8D0, u32 *, 0x24);
    if ((u32) value1 < 5U) {
        goto block_2;
    }
    M2C_FIELD(base_D_0054A8D0, u32 *, 0x24) = 0U;
block_2:
    return;
}
