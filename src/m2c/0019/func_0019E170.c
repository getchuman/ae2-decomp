#include "common.h"
#include "m2c_macros.h"

s32 func_001B7D38(s32);
u32 func_001B7D60(s32, s32);
void func_001B7DA0(s32, s128);
extern M2C_UNK D_003AF9D0[];
extern M2C_UNK D_003B20A0[];

void func_0019E170(void) {
    void *base_D_003B20A0;
    base_D_003B20A0 = D_003B20A0;
    func_001B7DA0(4, *(s128 *)((void *)D_003AF9D0 + (M2C_FIELD(base_D_003B20A0, s32 *, 0x78) * 0x30)));
    if (func_001B7D38(4) == 0) {
        goto block_2;
    }
    return;
block_2:
    if (0 == ((M2C_FIELD(base_D_003B20A0, s8 *, 0x11)))) {
        goto block_6;
    }
    func_001B7D60(4, 1);
    return;
block_6:
    return;
}
