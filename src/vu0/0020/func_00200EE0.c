#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern void *D_005365E4;

void func_00200EE0(void) {
    s128 temp_a0;
    void *var_a1;

    var_a1 = D_005365E4;
    temp_a0 = M2C_FIELD(var_a1, s128 *, 0);
    if (vec_is_nonzero(temp_a0) != 0) {
        goto block_1;
    }
    return;
block_1:
    var_a1 = var_a1 + (low_word(temp_a0) * 0x10) + 0x10;

    temp_a0 = M2C_FIELD(var_a1, s128 *, 0);
    if (vec_is_nonzero(temp_a0) != 0) {
        goto block_1;
    }
    return;
}
