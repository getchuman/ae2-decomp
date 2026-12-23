#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005D6AA0[];

void func_00277CB0(void) {
    void *base_D_005D6AA0 = D_005D6AA0;
    s32 *var_v0;
    s32 var_v1;

    var_v1 = 7;
    var_v0 = base_D_005D6AA0 + 0x1C;
loop_1:
    var_v1 -= 1;
    *var_v0 = 0;
    var_v0 = (s32 *)((s8 *)var_v0 - 4);
    if (0 <= var_v1) {
        goto loop_1;
    }
    return;
}
