#include "common.h"

f32 func_00138548(s64, s128);
s32 func_001429B0(void *);

void *func_00143990(u32 arg0) {
    f32 value1;
    s32 var_v0;
    s32 temp_s0;

    temp_s0 = *(s32 *)arg0;
    func_001429B0(arg0);
    var_v0 = 0;
    value1 = func_00138548(temp_s0, 0);
    if (!(!(0.0f > value1))) {
        return var_v0;
    }
    var_v0 = 1;
    return var_v0;
}
