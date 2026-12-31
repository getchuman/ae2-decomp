#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005D9F90[];

s32 shot_find_free(void) {
    void *base_D_005D9F90 = D_005D9F90;
    s8 value1;
    s8 *var_a1;
    s32 var_a0;
    void *var_v1;

    var_a0 = 0;
    var_v1 = 0x210 + base_D_005D9F90;
    var_a1 = base_D_005D9F90;
    do {
        value1 = M2C_FIELD(var_v1, s8 *, 8);
        if (value1 == 0) {
            goto block_3;
        } else {
            var_a0 += 1;
            goto block_5;
        }
    block_3:
        M2C_FIELD(var_v1, s32 *, 4) = var_a0;
        return (s32) var_a1;
    block_5:
        var_v1 += 0x400;
        var_a1 = (s8 *)(0x400 + (s8 *)var_a1);
    } while (var_a0 < 8);
    return 0;
}
