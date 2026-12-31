#include "common.h"
#include "version.h"
#include "m2c_macros.h"

extern M2C_UNK D_005368D0[];

void func_001841A8(s32 arg0, s32 arg1) {
    void *base_D_005368D0;
    if (arg0 != 0x14) {
        goto block_2;
    }
    base_D_005368D0 = D_005368D0;
    M2C_FIELD(base_D_005368D0, s32 *, 0x84) = (s32) (arg1 * EUROPE(6, 5));
    M2C_FIELD(base_D_005368D0, s32 *, 0x88) = 0;
block_2:
    return;
}
