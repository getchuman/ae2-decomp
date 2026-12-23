#include "common.h"

s32 func_001A8F28(s32);
s32 func_00370300(s32);

s32 func_001A9058(s32 arg0) {
    s32 var_s1;

    var_s1 = 0;
    if (func_001A8F28(arg0) == 0) {
        var_s1 = func_00370300(arg0) != 0;
    }
    return var_s1;
}
