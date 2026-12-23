#include "common.h"
#include "m2c_macros.h"

s32 func_002CFE80(s32 arg0, s32 arg1) {
    s32 var_a0;
    s32 var_a2;
    s32 var_v0;
    void *var_v1;
    var_a2 = 0;
    for (var_a0 = 0; var_a0 < 5; var_a0++) {
        if (((struct { u8 a[0x20]; s32 b; u8 c[0x2c]; } *) (M2C_FIELD(arg0, s32 *, 0x734)))[var_a0].b != -1) {
            var_v0 = var_a0;
            if (var_a2 == arg1) {
                goto block_6;
            }
            var_a2 += 1;
        }
    block_4:
    }
    var_v0 = 0;
block_6:
    return var_v0;
}
