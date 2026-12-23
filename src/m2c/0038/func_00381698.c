#include "common.h"

s32 func_00381450(s32, s32);

s32 func_00381698(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00381450(arg0, arg1);
    var_v1 = -1;
    if (temp_v0 != 0) {
        var_v1 = *(s32 *)temp_v0;
    }
    return var_v1;
}
