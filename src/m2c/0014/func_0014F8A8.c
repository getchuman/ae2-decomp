#include "common.h"

s128 func_0014F940(s32, s128);
s128 func_0014FD38(s32);
s128 func_0014FFE0(s32);
s128 func_00150030(s32);
s128 func_00150080(void);

s128 func_0014F8A8(s32 arg0, s32 arg1, s128 arg2) {
    s128 var_a2;
    s128 var_v0;

    var_a2 = 0;
    switch (arg1) {
    case 1:
        var_v0 = func_0014F940(arg0, arg2);
block_8:
        var_a2 = var_v0;
        break;
    case 5:
        var_v0 = func_0014FD38(arg0);
        goto block_8;
    case 7:
        var_v0 = func_0014FFE0(arg0);
        goto block_8;
    case 4:
        var_v0 = func_00150030(arg0);
        goto block_8;
    case 8:
        var_v0 = func_00150080();
        goto block_8;
    }
    return var_a2;
}
