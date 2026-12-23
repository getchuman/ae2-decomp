#include "common.h"

s32 func_00300F88(s32, s32);

s32 func_00300F08(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a1;
    s32 var_s0;
    s32 var_s1;
    for (var_s1 = 0; var_s1 < arg2; var_s1++) {
        temp_a1 = ((s32 *) arg1)[var_s1];
        if (func_00300F88(arg0, temp_a1) == 0) {
            goto block_5;
        }
        return 1;
    block_5:
    }
block_6:
    return 0;
}
