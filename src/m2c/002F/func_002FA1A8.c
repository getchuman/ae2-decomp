#include "common.h"

s32 func_002FB100(s32, s32);
s32 func_002FB200(s32, s32);

s32 func_002FA1A8(void) {
    s32 temp_v0;
    s32 var_s0;
    s32 var_s2;
    s32 var_v0;
    var_s2 = 2;
loop_1:
    temp_v0 = func_002FB100(var_s2, 0);
    for (var_s0 = 0; var_s0 < temp_v0; var_s0++) {
        var_v0 = func_002FB200(var_s2, var_s0);
        if (var_v0 == 1) {
            goto block_7;
        }
    }
block_5:
    var_s2 += 1;
    if (var_s2 < 0x1E) {
        goto loop_1;
    }
    var_v0 = 0;
block_7:
    return var_v0;
}
