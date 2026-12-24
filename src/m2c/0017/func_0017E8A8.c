#include "common.h"

s32 func_001D2D68(s128, s128, s32, s32);

s128 func_0017E8A8(s128 arg0, s128 arg1) {
    s128 hit, to;
    if (func_001D2D68(arg0, arg1, (s32) &hit, (s32) &to) != 0) return hit;
    return arg1;
}
