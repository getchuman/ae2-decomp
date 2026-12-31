#include "common.h"

void lua_pushnil(s32);
void lua_pushnumber(s32, f64);

s32 script_ispal(s32 arg0) {
#ifdef VERSION_SCES_50885
    lua_pushnumber(arg0, 1.0);
#else
    lua_pushnil(arg0);
#endif
    return 1;
}
