#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0054A8D0[];

void func_001BF5E0(s32 arg0) {
    void *base_D_0054A8D0;
    base_D_0054A8D0 = D_0054A8D0;
    M2C_FIELD(base_D_0054A8D0, s32 *, 0x48) = arg0;
    M2C_FIELD(base_D_0054A8D0, s32 *, 0x4C) = 0;
}
