#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005DFD50[];

void vehicles_reset(void) {
    void *base_D_005DFD50;
    s32 *var_v0;
    s32 var_v1;

    var_v1 = 1;
    base_D_005DFD50 = D_005DFD50;
    var_v0 = 0x62C + base_D_005DFD50;
loop_1:
    *var_v0 = 0;
    var_v1 -= 1;
    var_v0 = (s32 *)((u8 *)var_v0 - 0x5F0);
    if (var_v1 >= 0) {
        goto loop_1;
    }
    return;
}
