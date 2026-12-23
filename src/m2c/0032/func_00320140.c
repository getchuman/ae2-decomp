#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004DAFC0[];

void func_00320140(void) {
    void *base_D_004DAFC0;
    base_D_004DAFC0 = D_004DAFC0;
    M2C_FIELD(base_D_004DAFC0, s32 *, 0x110) = 0;
    M2C_FIELD(base_D_004DAFC0, s32 *, 0x10C) = 0;
    M2C_FIELD(base_D_004DAFC0, u32 *, 0x108) = 3;
}
