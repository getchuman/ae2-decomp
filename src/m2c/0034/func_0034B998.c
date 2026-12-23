#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005FE7E0[];

void func_0034B998(s32 arg0, s32 arg1) {
    void *base_D_005FE7E0 = D_005FE7E0;
    M2C_FIELD(base_D_005FE7E0, s32 *, 0x14) = arg0;
    M2C_FIELD(base_D_005FE7E0, u32 *, 0x10) = arg1;
}
