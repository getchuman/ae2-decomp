#include "common.h"

void lua_pushnil(s32);

s32 script_ispal(s32 arg0) {
    lua_pushnil(arg0);
    return 1;
}
