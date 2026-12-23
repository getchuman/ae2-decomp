#include "common.h"

s128 func_00151150(s32, s128);
s128 func_00151360(s32);
s128 func_00151628(s32);
s128 func_00151650(void);
s128 func_00151658(void);

s128 func_001510B8(s32 arg0, s32 arg1, s128 arg2) {
    s128 var_a2;
    s128 var_v0;

    var_a2 = 0;
    switch (arg1) {
    case 1:
        var_v0 = func_00151150(arg0, arg2);
block_8:
        var_a2 = var_v0;
        break;
    case 5:
        var_v0 = func_00151360(arg0);
        goto block_8;
    case 7:
        var_v0 = func_00151628(arg0);
        goto block_8;
    case 4:
        var_v0 = func_00151650();
        goto block_8;
    case 8:
        var_v0 = func_00151658();
        goto block_8;
    }
    return var_a2;
}
