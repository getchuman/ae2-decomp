#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005FF440[];

s128 func_00352338(s32 arg0) {
    s8 *var_v1;
    s32 var_a1;

    do {
    } while (0);
    var_a1 = 0;
    var_v1 = (void *) D_005FF440;
    for (; var_a1 < 0x60; var_a1 += 1) {
        if (M2C_FIELD(var_v1, s32 *, 4) != 0) {
            if (M2C_FIELD(var_v1, s32 *, 0) == arg0) {
                goto block_6;
            }
            goto block_8;
            block_6:
            return M2C_FIELD(var_v1, s128 *, 0x30);
            var_a1 += 1;
        } else {
        }
        block_8:
        var_v1 = (s8 *) (((s8 *) var_v1) + 0x50);
    }
    return 0;
}
