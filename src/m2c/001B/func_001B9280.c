#include "common.h"
#include "m2c_macros.h"

s32 func_0037E0E8(s32, s32);
extern M2C_UNK D_005486B8[];

void func_001B9280(void) {
    func_0037E0E8(0, 0);
    func_0037E0E8(1, 0);
    M2C_FIELD((void *)D_005486B8, s32 *, 0) = 2;
    M2C_FIELD((void *)D_005486B8, s32 *, 4) = 0;
    M2C_FIELD((void *)D_005486B8, s32 *, 0x24) = 0;
}
