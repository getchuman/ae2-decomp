#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005528B0[];

s32 vu1_program_find(s32 arg0) {
    s8 *var_v1;
    s32 var_a1;

    var_a1 = 0;
    var_v1 = (void *)D_005528B0;
    while (1) {
        if (M2C_FIELD(var_v1, s32 *, 8) == arg0) {
            goto block_3;
        }
        var_a1 += 1;
        goto block_6;
    block_3:
        return M2C_FIELD(var_v1, s32 *, 0);
    block_6:
        var_v1 = (s8 *)((s8 *)var_v1 + 0xC);
        if (!(var_a1 < 8)) {
            return 0;
        }
        continue;
        break;
    }
    return 0;
}
