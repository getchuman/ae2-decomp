#include "common.h"

s128 func_001504C8(s32, s128);
s128 func_00150950(s32);
s128 func_00150D40(s32);
s128 func_00150D68(s32);
s128 func_00150D90(void);

s128 func_00150430(s32 arg0, s32 arg1, s128 arg2) {
    s128 var_a2;
    s128 var_v0;

    var_a2 = 0;
    switch (arg1) {
    case 1:
        var_v0 = func_001504C8(arg0, arg2);
block_8:
        var_a2 = var_v0;
        break;
    case 5:
        var_v0 = func_00150950(arg0);
        goto block_8;
    case 7:
        var_v0 = func_00150D40(arg0);
        goto block_8;
    case 4:
        var_v0 = func_00150D68(arg0);
        goto block_8;
    case 8:
        var_v0 = func_00150D90();
        goto block_8;
    }
    return var_a2;
}
