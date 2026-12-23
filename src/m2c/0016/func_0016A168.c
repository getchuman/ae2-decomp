#include "common.h"

s128 func_0016A200(s32, s128);
s128 func_0016A3D0(s32);
s128 func_0016A5A8(s32);
s128 func_0016A5F8(void);
s128 func_0016A600(s32);

s128 func_0016A168(s32 arg0, s32 arg1, s128 arg2) {
    s128 var_a2;
    s128 var_v0;

    var_a2 = 0;
    switch (arg1) {
    case 1:
        var_v0 = func_0016A200(arg0, arg2);
block_8:
        var_a2 = var_v0;
        break;
    case 5:
        var_v0 = func_0016A3D0(arg0);
        goto block_8;
    case 7:
        var_v0 = func_0016A5A8(arg0);
        goto block_8;
    case 4:
        var_v0 = func_0016A5F8();
        goto block_8;
    case 2:
        var_v0 = func_0016A600(arg0);
        goto block_8;
    }
    return var_a2;
}
