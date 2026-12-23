#include "common.h"

s32 func_00281C10(s32);

s32 func_001E0CD8(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_00281C10(*(s128 *)arg0);
    var_v0 = 1;
    if (temp_v0 == 3) {
        return var_v0;
    }
    var_v0 = ((temp_v0 ^ 4) != 0) ? 0 : 2;
    return var_v0;
}
