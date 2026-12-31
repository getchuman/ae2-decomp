#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0053C050[];

void cinema_bars_hide(void) {
    void *base_D_0053C050;
    s32 value1;
    base_D_0053C050 = D_0053C050;
    value1 = M2C_FIELD(base_D_0053C050, s32 *, 0xC);
    if (value1 == 0) {
        goto block_2;
    }
    M2C_FIELD(base_D_0053C050, s32 *, 0x10) = -1;
block_2:
    return;
}
