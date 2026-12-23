#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005360A0;

s32 func_00387758(s32 arg0, s32 arg1) {
    s8 *var_v0;
    void *var_a2;

    var_a2 = M2C_FIELD(arg0, s32 *, 0) + ((M2C_FIELD(arg1, s32 *, 0) & (M2C_FIELD(arg0, s32 *, 8) - 1)) * 0x14);
    do {
        if (M2C_FIELD(var_a2, s32 *, 0) != 3) {
            goto block_3;
        }
        var_v0 = var_a2 + 8;
        if (M2C_FIELD(var_a2, s32 *, 4) == arg1) {
            return (s32) var_v0;
        }
    block_3:
        var_a2 = M2C_FIELD(var_a2, void **, 0x10);
    } while (var_a2 != NULL);
    return (s32) &D_005360A0;
}
