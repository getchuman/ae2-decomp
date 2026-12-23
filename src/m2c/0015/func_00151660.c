#include "common.h"

s128 func_00151708(s32, s128);
s128 func_00151A98(void);
s128 func_00151AA0(s32);
s128 func_00151B80(s32);
s128 func_00151BA8(s32);
s128 func_00151C00(s32);

s128 func_00151660(s32 arg0, s32 arg1, s128 arg2) {
    s128 var_a2;
    s128 var_v0;

    var_a2 = 0;
    switch (arg1) {
    case 1:
        var_v0 = func_00151708(arg0, arg2);
block_9:
        var_a2 = var_v0;
        break;
    case 2:
        var_v0 = func_00151A98();
        goto block_9;
    case 5:
        var_v0 = func_00151AA0(arg0);
        goto block_9;
    case 7:
        var_v0 = func_00151B80(arg0);
        goto block_9;
    case 4:
        var_v0 = func_00151BA8(arg0);
        goto block_9;
    case 8:
        var_v0 = func_00151C00(arg0);
        goto block_9;
    }
    return var_a2;
}
