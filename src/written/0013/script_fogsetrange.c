#include "common.h"

void func_001980C0(s32, s32);
f64 lua_tonumber(void *, s32);
s32 dptoli(f64);

s32 script_fogsetrange(void *state)
{
    s32 first = dptoli(lua_tonumber(state, 1));
    s32 second = dptoli(lua_tonumber(state, 2));

    func_001980C0(first, second);
    return 0;
}
