#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005D9F90[];

s32 func_0028EBD8(s32 arg0) {
    void *base_D_005D9F90;
    s32 var_a2;
    u32 var_v0;
    void *var_a1;

    var_a2 = 0;
    base_D_005D9F90 = D_005D9F90;
    var_a1 = base_D_005D9F90 + 0x210;
loop_1:
    if (!((0 == M2C_FIELD(var_a1, s8 *, 8)) || (var_v0 = 1, (M2C_FIELD(var_a1, u32 *, 0) != arg0)))) {
        return var_v0;
    }
    var_a2 += 1;
    var_a1 += 0x400;
    if (var_a2 >= 8) {
        var_v0 = 0;
    } else {
        goto loop_1;
    }
    return var_v0;
}
