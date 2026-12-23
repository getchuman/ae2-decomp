#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0054DB00[];

s32 func_001C70D0(void) {
    s32 value1;
    void *base_D_0054DB00 = D_0054DB00;
    value1 = M2C_FIELD(base_D_0054DB00, s32 *, 0x24);
    if (2U <= (u32) (value1 - 3)) {
        goto block_2;
    }
    M2C_FIELD(base_D_0054DB00, s32 *, 0x24) = 5;
    M2C_FIELD(base_D_0054DB00, s32 *, 0x20) = -1;
    M2C_FIELD(base_D_0054DB00, s128 *, 0x10) = 0;
block_2:
    return 1;
}
