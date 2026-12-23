#include "common.h"
#include "vu0.h"

s128 func_001383B8(s32);
s128 func_00138B18(s32, s128);

s128 func_00138D90(s32 arg0, s128 arg1) {
    s128 temp_s0;

    temp_s0 = func_00138B18(arg0, arg1);
    return vec_sub(func_001383B8(arg0), temp_s0);
}
