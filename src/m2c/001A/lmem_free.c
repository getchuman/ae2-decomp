#include "common.h"
#include "m2c_macros.h"

s32 lmem_block_free(s32, s32);
s32 lmem_block_join(s32);
void lmem_block_delete(s32, s32);

void lmem_free(s32 arg0, s32 arg1) {
    s32 var_a0;
    s32 var_s0;

    if (arg1 == 0) {
        return;
    }
    var_s0 = M2C_FIELD(arg0, s32 *, 4);
    if (var_s0 == 0) {
        goto block_9;
    }
    var_a0 = var_s0;
    do {
        if (lmem_block_free(var_a0, arg1) != 0) {
            goto block_5;
        }
        var_s0 = M2C_FIELD(var_s0, s32 *, 4);
        goto block_8;
    block_5:
        if (lmem_block_join(var_s0) == 0) {
            goto block_9;
        }
        lmem_block_delete(arg0, var_s0);
        return;
    block_8:
        var_a0 = var_s0;
    } while (var_s0 != 0);
block_9:
    return;
}
