#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"

extern M2C_UNK D_005D6AA0[];

u32 func_00277D28(s128 arg0) {
    s32 value1;
    void *base_D_005D6AA0 = D_005D6AA0;
    void *temp_v1;
    s32 var_a1;
    s32 var_v0;
    u32 var_a2;

    var_a2 = base_D_005D6AA0;
    var_a1 = 0;
loop_1:
    value1 = M2C_FIELD(var_a2, void **, 0);
    temp_v1 = (value1);
    var_a2 = (u8 *)((s8 *)var_a2 + 4);
    if (!((temp_v1 == NULL) || (var_v0 = var_a1, (0 == vec_equal(M2C_FIELD(temp_v1, s128 *, 0), arg0))))) {
        return var_v0;
    }
    var_a1 += 1;
    if (!(!(8 <= var_a1))) {
        var_v0 = -1;
    } else {
        goto loop_1;
    }
    return var_v0;
}
