#include "common.h"
#include "mmi.h"

s32 func_001DA650(s128);
s128 func_00338108(s32, s32);
s32 func_0033B780(s32);

s32 func_00337B88(s128 arg0) {
    s32 var_v0;

    var_v0 = func_0033B780(func_001DA650(arg0));
    if (var_v0 == 0) {
        return var_v0;
    }
    var_v0 = low_word(func_00338108(var_v0, 1));
    return var_v0;
}
