#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005D6AA0[];

s32 func_00277CE8(void) {
    s32 value1;
    void *base_D_005D6AA0 = D_005D6AA0;
    s8 *var_a2;
    s32 var_v0;
    s32 var_a1;
    s32 temp_v1;

    var_a1 = 0;
    var_a2 = base_D_005D6AA0;
loop_1:
    value1 = M2C_FIELD(var_a2, s32 *, 0);
    temp_v1 = value1;
    var_a2 = (u8 *)((s8 *)var_a2 + 4);
    var_v0 = var_a1;
    var_a1 += 1;
    if (0 == temp_v1) {
        return var_v0;
    }
    if (var_a1 >= 8) {
        return -1;
    } else {
        goto loop_1;
    }
    return var_v0;
}
