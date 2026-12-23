#include "common.h"
#include "m2c_macros.h"

s32 func_003848D8(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_a3;
    s32 var_a7;
    s32 var_v1;
    void *var_a4;
    void *var_a5;
    var_a5 = M2C_FIELD(arg0, void **, 0x14);
    var_a7 = 0;
    if (var_a5 == NULL) {
        goto block_10;
    }
    do {
        var_a3 = M2C_FIELD(var_a5, s16 *, 0x1E) - 1;
        if (var_a3 < 0) {
            goto block_9;
        }
        var_a4 = var_a5 + (var_a3 * 4) + 0x1AC;
        do {
            var_v1 = M2C_FIELD(var_a4, s32 *, 0);
            var_a4 -= 4;
            if (arg1 != M2C_FIELD(((var_v1 * 0xC) + M2C_FIELD(M2C_FIELD(var_a5, void **, 0), s32 *, 0x38)), s32 *, 0)) {
                goto block_6;
            }
            M2C_FIELD(arg2, s32 *, 0) = 1;
            M2C_FIELD(arg2, s32 *, 4) = var_a3;
            return var_a7;
    block_6:
            var_a3 -= 1;
        } while (var_a3 >= 0);
block_8:
block_9:
        var_a5 = M2C_FIELD(var_a5, void **, 4);
        var_a7 += 1;
    } while (var_a5 != NULL);
block_10:
    M2C_FIELD(arg2, s32 *, 0) = 0;
    return -1;
}
