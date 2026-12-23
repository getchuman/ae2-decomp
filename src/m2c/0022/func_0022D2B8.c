#include "common.h"
#include "m2c_macros.h"

void func_0022D380(s32);
extern M2C_UNK D_0046AF00[];

void func_0022D2B8(void) {
    void *base_D_0046AF00 = D_0046AF00;
    s32 value1;
    value1 = M2C_FIELD(base_D_0046AF00, s32 *, 0x290C);
    M2C_FIELD(base_D_0046AF00, s32 *, 0x290C) = (s32) (value1 + 1);
    func_0022D380(0);
    return;
}
