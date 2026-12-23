#include "common.h"
#include "m2c_macros.h"

void func_001E32C8(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    M2C_FIELD(arg0, s32 *, 0x164) = (s32) (M2C_FIELD(arg0, s32 *, 0x164) & ~arg1);
}
