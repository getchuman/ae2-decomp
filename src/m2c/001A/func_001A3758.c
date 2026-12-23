#include "common.h"
#include "m2c_macros.h"

s32 func_001A35F0(s32, s32);
s32 func_001A3638(s32);
void func_001A36C8(s32, s32);

void func_001A3758(s32 arg0, s32 arg1) {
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
        if (func_001A35F0(var_a0, arg1) != 0) {
            goto block_5;
        }
        var_s0 = M2C_FIELD(var_s0, s32 *, 4);
        goto block_8;
    block_5:
        if (func_001A3638(var_s0) == 0) {
            goto block_9;
        }
        func_001A36C8(arg0, var_s0);
        return;
    block_8:
        var_a0 = var_s0;
    } while (var_s0 != 0);
block_9:
    return;
}
