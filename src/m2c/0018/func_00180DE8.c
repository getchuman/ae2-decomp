#include "common.h"

s128 func_00180EA0(s32, s128);
s128 func_001812E0(void);
s128 func_001812E8(s32);
s128 func_001813D8(s32);
s128 func_00181400(s32);
s128 func_00181428(s32);
s128 func_00181458(s32);

s128 func_00180DE8(s32 arg0, s32 arg1, s128 arg2) {
    s128 var_a2;
    s128 var_v0;

    var_a2 = 0;
    switch (arg1) {
    case 1:
        var_v0 = func_00180EA0(arg0, arg2);
block_10:
        var_a2 = var_v0;
        break;
    case 2:
        var_v0 = func_001812E0();
        goto block_10;
    case 5:
        var_v0 = func_001812E8(arg0);
        goto block_10;
    case 7:
        var_v0 = func_001813D8(arg0);
        goto block_10;
    case 4:
        var_v0 = func_00181400(arg0);
        goto block_10;
    case 8:
        var_v0 = func_00181428(arg0);
        goto block_10;
    case 13:
        var_v0 = func_00181458(arg0);
        goto block_10;
    }
    return var_a2;
}
