#include "common.h"

s128 func_0017B6D8(s32, s128);
s128 func_0017B778(s32);
s128 func_0017BBC8(s32);
s128 func_0017BC28(s32);

s128 func_0017B630(s32 arg0, s32 arg1, s128 arg2) {
    s128 var_a2;
    s128 var_v0;

    var_a2 = 0;
    switch (arg1) {
    case 1:
        var_v0 = func_0017B6D8(arg0, arg2);
block_12:
        var_a2 = var_v0;
        break;
    case 5:
        var_v0 = func_0017B778(arg0);
        goto block_12;
    case 7:
        var_v0 = func_0017BBC8(arg0);
        goto block_12;
    case 4:
        var_v0 = func_0017BC28(arg0);
        goto block_12;
    }
    return var_a2;
}
