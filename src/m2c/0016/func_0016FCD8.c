#include "common.h"

s128 func_0016FCA8(s32, s32);
s128 func_0017C400(s128, s128);

s128 func_0016FCD8(s32 arg0) {
    s128 temp_s0;

    temp_s0 = func_0016FCA8(arg0, 0);
    return func_0017C400(temp_s0, func_0016FCA8(arg0, 1));
}
