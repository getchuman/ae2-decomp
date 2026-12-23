#include "common.h"

s128 func_00171BC0(s32, s128);
s128 func_00172278(s32);
s128 func_001724F8(s32);
s128 func_00172520(s32);

s128 func_00171B18(s32 arg0, s32 arg1, s128 arg2) {
    s128 var_a2;
    s128 var_v0;

    var_a2 = 0;
    switch (arg1) {
    case 1:
        var_v0 = func_00171BC0(arg0, arg2);
block_12:
        var_a2 = var_v0;
        break;
    case 5:
        var_v0 = func_00172278(arg0);
        goto block_12;
    case 7:
        var_v0 = func_001724F8(arg0);
        goto block_12;
    case 4:
        var_v0 = func_00172520(arg0);
        goto block_12;
    }
    return var_a2;
}
