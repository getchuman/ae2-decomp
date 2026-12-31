#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005D9F50[];

void homing_targets_clear(void) {
    void *base_D_005D9F50;
    s32 *var_v0;
    s32 var_v1;

    var_v1 = 2;
    base_D_005D9F50 = D_005D9F50;
    var_v0 = base_D_005D9F50 + 0x2C;
    do {
        var_v1 -= 1;
        *var_v0 = 0;
        var_v0 = (s32 *)((s8 *)var_v0 - 0x10);
    } while (var_v1 >= 0);
}
