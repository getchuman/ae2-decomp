#include "common.h"

s128 func_001383B8(s32);
s128 func_0017C3B0(s128, s128);
f32 func_0017C5F8(s128, s128);

s32 func_00143040(s32 arg0, s128 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (!(!(func_0017C5F8(func_0017C3B0(0, func_001383B8(*(s64 *)arg0)), arg1) < 0.0f))) {
        return var_v0;
    }
    var_v0 = 1;
    return var_v0;
}
