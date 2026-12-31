#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00195048(s128);
extern M2C_UNK D_003DCF10[];

void func_00195380(s128 arg0) {
    M2C_UNK *temp_v0_2;
    M2C_UNK *var_a0;
    M2C_UNK *var_v1;
    void *temp_a0;
    void *temp_v0;

    temp_v0 = func_00195048(arg0);
    temp_a0 = (void *)D_003DCF10 + (M2C_FIELD(temp_v0, s32 *, 0x2C) * BY_VERSION(0x50, 0x40));
    var_v1 = M2C_FIELD(temp_a0, M2C_UNK **, 0xC);
    if (var_v1 == NULL) {
        goto block_9;
    }
    if (var_v1 == temp_v0) {
        goto block_3;
    }
    var_a0 = *var_v1;
    goto block_5;
block_3:
    M2C_FIELD(temp_a0, M2C_UNK **, 0xC) = (M2C_UNK *) *var_v1;
    return;
block_5:
    if (var_a0 == temp_v0) {
        goto block_8;
    }
loop_6:
    var_v1 = var_a0;
#ifndef VERSION_SCPS_15025
    if (var_v1 == NULL) {
        goto block_9;
    }
#endif
    temp_v0_2 = *var_v1;
    var_a0 = temp_v0_2;
    if (temp_v0_2 != temp_v0) {
        goto loop_6;
    }
block_8:
    *var_v1 = M2C_FIELD(temp_v0, M2C_UNK **, 0);
block_9:
    return;
}
