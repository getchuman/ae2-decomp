#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0013C7F8(s32 arg0, s128 arg1) {
    s32 temp_v1;
    s32 var_a2;
    void *var_a0;
    void *var_a4;
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x1C30);
    var_a4 = NULL;
    for (var_a2 = 0; var_a2 < temp_v1; var_a2++) {
        if (vec_equal(arg1, M2C_FIELD(((s32) (arg0) + 0x8b0 + var_a2 * 0x270), s128 *, 0)) == 1) {
            goto block_4;
        }
        goto block_7;
    block_4:
        var_a4 = ((s32) (arg0) + 0x8b0 + var_a2 * 0x270);
        goto block_8;
    block_7:
    }
block_8:
    return (s32) var_a4;
}
