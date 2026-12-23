#include "common.h"

s32 func_0038B180(s32);

s32 func_0038B578(s32 arg0) {
    s32 var_v0;
    u32 temp_v0;

    temp_v0 = func_0038B180(arg0);
    if (!(((temp_v0 & 0x3F) != 2) || (var_v0 = 1, (((temp_v0 >> 6) & 0x1FF) != 0xFF)))) {
        return var_v0;
    }
    var_v0 = 0;
    return var_v0;
}
