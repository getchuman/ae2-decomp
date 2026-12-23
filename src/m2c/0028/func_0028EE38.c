#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005D9F90[];

s32 func_0028EE38(s32 arg0) {
    void *base_D_005D9F90;
    s8 value1;
    s8 *var_a2;
    s8 *var_v0;
    s32 var_a3;
    void *var_a1;

    var_a3 = 0;
    base_D_005D9F90 = D_005D9F90;
    var_a1 = base_D_005D9F90 + 0x210;
    var_a2 = base_D_005D9F90;
    while (1) {
        value1 = M2C_FIELD(var_a1, u8 *, 8);
        if (value1 == 0) {
            goto block_3;
        } else {
            var_v0 = var_a2;
            if (M2C_FIELD(var_a1, s32 *, 0) == arg0) {
                return (s32) var_v0;
            }
        }
    block_3:
        var_a1 += 0x400;
        var_a3 += 1;
        var_a2 = (s8 *)((s8 *)var_a2 + 0x400);
        if (!(8 > var_a3)) {
            var_v0 = NULL;
            return (s32) var_v0;
        } else {
            continue;
        }
        break;
    }
}
