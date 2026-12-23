#include "common.h"

s128 func_0017A470(s32, s128);
s128 func_0017A690(s32);
s128 func_0017AC20(s32);
s128 func_0017ACA8(s32);

s128 func_0017A3C8(s32 arg0, s32 arg1, s128 arg2) {
    s128 var_a2;
    s128 var_v0;

    var_a2 = 0;
    switch (arg1) {
    case 1:
        var_v0 = func_0017A470(arg0, arg2);
block_12:
        var_a2 = var_v0;
        break;
    case 5:
        var_v0 = func_0017A690(arg0);
        goto block_12;
    case 7:
        var_v0 = func_0017AC20(arg0);
        goto block_12;
    case 4:
        var_v0 = func_0017ACA8(arg0);
        goto block_12;
    }
    return var_a2;
}
