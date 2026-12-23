#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005D66A0[];

void func_002782F8(void) {
    void *base_D_005D66A0;
    s32 var_v1;
    s32 *var_v0;

    var_v1 = 0xFF;
    base_D_005D66A0 = D_005D66A0;
    var_v0 = 0x3FC + base_D_005D66A0;
loop_1:
    var_v1 -= 1;
    *var_v0 = 0;
    var_v0 = (u32 *)((s8 *)var_v0 - 4);
    if (!(!(0 <= var_v1))) {
        goto loop_1;
        return;
    }
    return;
}
