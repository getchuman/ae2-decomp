#include "common.h"

s128 func_001649B0(s32, s128);
s128 func_00165810(s32, s128);
s128 func_00165840(s32, s128);
s128 func_00165968(s32, s128);
s128 func_001659A0(s32, s128);
s128 func_00165A50(s32, s128);
s128 func_00165A80(s32, s128);
s128 func_00165AA0(s32, s128);
s128 func_00165B78(s32, s128);
s128 func_00165BA0(s32, s128);

s128 func_001648B0(s32 arg0, s32 arg1, s128 arg2) {
    s128 var_a2;

    var_a2 = (s128) 0;
    switch (arg1) {
    case 1:
        var_a2 = func_001649B0(arg0, arg2);
        break;
    case 2:
        var_a2 = func_00165810(arg0, arg2);
        break;
    case 5:
        var_a2 = func_00165840(arg0, arg2);
        break;
    case 7:
        var_a2 = func_00165968(arg0, arg2);
        break;
    case 11:
        var_a2 = func_001659A0(arg0, arg2);
        break;
    case 4:
        var_a2 = func_00165A50(arg0, arg2);
        break;
    case 8:
        var_a2 = func_00165A80(arg0, arg2);
        break;
    case 9:
        var_a2 = func_00165AA0(arg0, arg2);
        break;
    case 10:
        var_a2 = -1;
        break;
    case 21:
        var_a2 = func_00165B78(arg0, arg2);
        break;
    case 22:
        var_a2 = func_00165BA0(arg0, arg2);
        break;
    }
    return var_a2;
}
