#include "common.h"

void func_001980C0(s32, s32);
f64 func_003818F8(void *, s32);
s32 func_00390048(f64);

s32 func_00135708(void *state)
{
    s32 first = func_00390048(func_003818F8(state, 1));
    s32 second = func_00390048(func_003818F8(state, 2));

    func_001980C0(first, second);
    return 0;
}
