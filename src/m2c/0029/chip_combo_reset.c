#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005DF420[];

void chip_combo_reset(void) {
    void *base_D_005DF420 = D_005DF420;
    s32 *var_v1;
    s32 var_a0;

    M2C_FIELD(base_D_005DF420, u32 *, 4) = 0;
    var_v1 = 0x14 + base_D_005DF420;
    M2C_FIELD(base_D_005DF420, s32 *, 8) = 0;
    M2C_FIELD(base_D_005DF420, s32 *, 0) = 0;
    for (var_a0 = 0; var_a0 < 3; var_a0++) {
        *var_v1 = -1;
        var_v1 = (s32 *)((u8 *)var_v1 - 4);
    }
}
