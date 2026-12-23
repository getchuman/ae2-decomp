#include "common.h"

s128 func_0017ADF8(s32, s128);
s128 func_0017B000(s32);
s128 func_0017B270(s32);
s128 func_0017B298(void);

s128 func_0017AD50(s32 arg0, s32 arg1, s128 arg2) {
    s128 var_a2;
    s128 var_v0;

    var_a2 = 0;
    switch (arg1) {
    case 1:
        var_v0 = func_0017ADF8(arg0, arg2);
block_12:
        var_a2 = var_v0;
        break;
    case 5:
        var_v0 = func_0017B000(arg0);
        goto block_12;
    case 7:
        var_v0 = func_0017B270(arg0);
        goto block_12;
    case 4:
        var_v0 = func_0017B298();
        goto block_12;
    }
    return var_a2;
}
