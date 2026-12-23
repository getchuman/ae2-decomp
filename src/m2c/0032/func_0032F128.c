#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004DDA08[];

s32 func_0032F128(s32 arg0) {
    void *base_D_004DDA08 = D_004DDA08;
    s32 var_a1;
    void *var_v1;

    var_a1 = 0;
    var_v1 = base_D_004DDA08 + 8;
loop_1:
    if (arg0 == M2C_FIELD(var_v1, s32 *, -4)) {
        goto block_3;
    }
    var_a1 += 1;
    goto block_6;
block_3:
    return M2C_FIELD(var_v1, s32 *, 0);
block_6:
    var_v1 += 0x10;
    if (var_a1 < 0x1C) {
        goto loop_1;
    }
    return -1;
}
