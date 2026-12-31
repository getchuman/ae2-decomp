#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005528B0[];

s32 vu1_program_find_second(s32 arg0) {
    s8 *var_v1;
    s32 var_a1;

    var_v1 = D_005528B0;
    var_a1 = 0;
    do {
        if (M2C_FIELD(var_v1, s32 *, 8) == arg0) {
            goto block_3;
        } else {
            var_a1 += 1;
            goto block_6;
        }
    block_3:
        return M2C_FIELD(var_v1, s32 *, 4);
    block_6:
        var_v1 = (s8 *)((u8 *)var_v1 + 0xC);
    } while (8 > var_a1);
    return 0;
}
