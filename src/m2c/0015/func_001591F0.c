#include "common.h"

s128 func_00161F58(s32, s128);
s128 func_001622A8(s32);
s128 func_001622D8(s32);
s128 func_001623E8(s32);
s128 func_00162410(s32);
s128 func_00162460(s32);

s128 func_001591F0(s32 arg0, s32 arg1, s128 arg2) {
    s128 var_a2;
    s128 var_v0;

    var_a2 = 0;
    switch (arg1) {
    case 1:
        var_v0 = func_00161F58(arg0, arg2);
block_9:
        var_a2 = var_v0;
        break;
    case 2:
        var_v0 = func_001622A8(arg0);
        goto block_9;
    case 5:
        var_v0 = func_001622D8(arg0);
        goto block_9;
    case 7:
        var_v0 = func_001623E8(arg0);
        goto block_9;
    case 4:
        var_v0 = func_00162410(arg0);
        goto block_9;
    case 12:
        var_v0 = func_00162460(arg0);
        goto block_9;
    }
    return var_a2;
}
