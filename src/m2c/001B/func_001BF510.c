#include "common.h"
#include "m2c_macros.h"

void func_0019B9B0(s32);
void func_0019BB68(s32);
extern M2C_UNK D_0054A8D0[];

void func_001BF510(void) {
    void *base_D_0054A8D0;
    s32 temp_v1;

    base_D_0054A8D0 = D_0054A8D0;
    temp_v1 = M2C_FIELD(base_D_0054A8D0, s32 *, 0x40) + 1;
    M2C_FIELD(base_D_0054A8D0, s32 *, 0x40) = temp_v1;
    if (temp_v1 != 0x28) {
        goto block_3;
    }
    func_0019BB68(0x71);
    func_0019B9B0(3);
    return;
block_3:
    return;
}
