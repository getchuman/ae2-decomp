#include "common.h"

s32 lua_gettop(s32);
s32 lua_isnumber(s32, s32);
s32 lua_isstring(s32, s32);

s32 demo_test(s32 arg0) {
    s32 i;
    s32 n = lua_gettop(arg0);
    for (i = 1; i <= n; i++) {
        if (lua_isnumber(arg0, i) == 0) lua_isstring(arg0, i);
    }
    return 0;
}
