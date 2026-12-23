#include "common.h"
#include "m2c_macros.h"

s128 func_001B79C0(s32);
extern u32 D_003B20E4[];
extern void *D_00535C38;

void func_0031DA30(void) {
    if (((u32) D_003B20E4[0] % 100U) != 0) {
        goto block_6;
    }
    if (M2C_FIELD(D_00535C38, s32 *, 0x28) != 2) {
        goto block_4;
    }
    func_001B79C0(0x2831);
    return;
block_4:
    func_001B79C0(0x2832);
    return;
block_6:
    return;
}
