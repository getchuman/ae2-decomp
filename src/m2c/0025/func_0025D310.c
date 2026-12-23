#include "common.h"
#include "m2c_macros.h"

void func_0025D280(void);
extern M2C_UNK D_005D1420[];

void func_0025D310(void) {
    M2C_FIELD((void *)D_005D1420, s32 *, 0) = 0x920279;
    M2C_FIELD((void *)D_005D1420, s32 *, 4) = 0;
    func_0025D280();
}
