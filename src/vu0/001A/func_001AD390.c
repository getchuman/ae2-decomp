#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern M2C_UNK D_003E0060[];

s128 func_001AD390(s128 arg0, s128 arg1, s128 arg2, s128 arg3) {
    s8 *var_v1;
    s128 temp_v0;
    void *var_a5;

    var_v1 = (void *)D_003E0060;
    if (M2C_FIELD((void *)D_003E0060, s8 *, 0) == 0) {
        goto block_8;
    }
    var_a5 = (void *)D_003E0060 + 0x10;
loop_2:
    temp_v0 = M2C_FIELD(var_v1, s128 *, 0);
    var_v1 = (s8 *)((s8 *)var_v1 + 0x20);
    if (vec_equal(temp_v0, arg0) != 0) {
        goto block_4;
    }
    goto block_7;
block_4:
    return M2C_FIELD(var_a5, s128 (**)(s128, s128, s128, s32, s128), 0)(arg0, arg1, arg2, M2C_FIELD(var_a5, s32 *, 4), arg3);
block_7:
    var_a5 += 0x20;
    if (M2C_FIELD(var_v1, s8 *, 0) != 0) {
        goto loop_2;
    }
block_8:
    return 0;
}
