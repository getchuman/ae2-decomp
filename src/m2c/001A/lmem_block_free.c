#include "common.h"
#include "m2c_macros.h"

s32 lmem_block_free(s32 arg0, s32 arg1) {
    void *var_a0;

    var_a0 = *(s32 *)arg0;
    if (var_a0 == NULL) {
        goto block_6;
    }
loop_1:
    if (M2C_FIELD(var_a0, s32 *, 0) == 0) {
        goto block_5;
    }
    if ((var_a0 + 0x10) != arg1) {
        goto block_5;
    }
    M2C_FIELD(var_a0, s32 *, 0) = 0;
    return 1;
block_5:
    var_a0 = M2C_FIELD(var_a0, void **, 8);
    if (var_a0 != NULL) {
        goto loop_1;
    }
block_6:
    return 0;
}
