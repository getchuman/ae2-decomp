#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004DDA08[];

s32 func_0032F168(s64 arg0) {
    void *base_D_004DDA08;
    s32 var_a1;
    s32 value1;
    u32 value2;
    void *var_v1;

    var_a1 = 0;
    base_D_004DDA08 = D_004DDA08;
    var_v1 = 0xC + base_D_004DDA08;
loop_1:
    value1 = M2C_FIELD(var_v1, s32 *, -8);
    if (arg0 == value1) {
        goto block_3;
    }
    var_a1 += 1;
    goto block_6;
block_3:
    value2 = M2C_FIELD(var_v1, u32 *, 0);
    return value2;
block_6:
    var_v1 += 0x10;
    if (0x1C > var_a1) {
        goto loop_1;
    }
    return 0;
}
