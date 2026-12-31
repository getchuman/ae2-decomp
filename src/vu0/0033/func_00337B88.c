#include "common.h"
#include "mmi.h"

s32 object_find(s128);
s128 object_param(s32, s32);
s32 func_0033B780(s32);

s32 func_00337B88(s128 arg0) {
    s32 var_v0;

    var_v0 = func_0033B780(object_find(arg0));
    if (var_v0 == 0) {
        return var_v0;
    }
    var_v0 = low_word(object_param(var_v0, 1));
    return var_v0;
}
