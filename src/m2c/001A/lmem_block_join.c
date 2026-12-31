#include "common.h"
#include "m2c_macros.h"

s32 lmem_block_join(s32 arg0) {
    s32 var_v0;
    void *temp_a0;
    void *temp_a1;

    temp_a1 = M2C_FIELD(arg0, void **, 0);
    goto loop_6;
block_2:
    if (M2C_FIELD(temp_a0, s32 *, 0) == 0) {
        M2C_FIELD(temp_a1, s32 *, 4) = (s32) (M2C_FIELD(temp_a1, s32 *, 4) + M2C_FIELD(temp_a0, s32 *, 4) + 0x10);
        M2C_FIELD(temp_a1, void **, 8) = (void *) M2C_FIELD(temp_a0, void **, 8);
    } else {
        temp_a1 = temp_a0;
    }
loop_6:
    if (temp_a1 == NULL) {
        goto block_14;
    }
    if (M2C_FIELD(temp_a1, s32 *, 0) > 0) {
        goto block_9;
    }
    temp_a0 = M2C_FIELD(temp_a1, void **, 8);
    goto block_11;
block_9:
    temp_a1 = M2C_FIELD(temp_a1, void **, 8);
    goto loop_6;
block_11:
    if (temp_a0 == NULL) {
        goto block_13;
    }
    goto block_2;
block_13:
block_14:
    temp_a1 = M2C_FIELD(arg0, void **, 0);
    var_v0 = 0;
    if (M2C_FIELD(temp_a1, s32 *, 0) != 0) {
        goto block_17;
    }
    var_v0 = 1;
    if (M2C_FIELD(temp_a1, s32 *, 8) == 0) {
        return var_v0;
    }
    var_v0 = 0;
block_17:
    return var_v0;
}
