#include "common.h"

s128 func_00152F10(s32, s128);
s128 func_001539B8(s32);
s128 func_00153B50(s32);
s128 func_00153BA0(s32);
s128 func_00153BF0(s32);
s128 func_00153C10(s32);
s128 func_00153C40(s32);
s128 func_00153C68(s32);

s128 func_00152D58(s32 arg0, s32 arg1, s128 arg2) {
    s128 var_a2;
    s128 var_v0;

    var_a2 = 0;
    switch (arg1) {
    case 1:
        var_v0 = func_00152F10(arg0, arg2);
block_11:
        var_a2 = var_v0;
        break;
    case 5:
        var_v0 = func_001539B8(arg0);
        goto block_11;
    case 7:
        var_v0 = func_00153B50(arg0);
        goto block_11;
    case 4:
        var_v0 = func_00153BA0(arg0);
        goto block_11;
    case 2:
        var_v0 = func_00153C10(arg0);
        goto block_11;
    case 8:
        var_v0 = func_00153BF0(arg0);
        goto block_11;
    case 21:
        var_v0 = func_00153C40(arg0);
        goto block_11;
    case 22:
        var_v0 = func_00153C68(arg0);
        goto block_11;
    }
    return var_a2;
}
