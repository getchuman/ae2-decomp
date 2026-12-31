#include "common.h"

void lua_pushnil(s32);
void lua_pushnumber(s32, f64);
extern s32 D_003E0664[];

s32 script_get_secret_flag(s32 arg0) {
    if (!(D_003E0664[0] & 1)) {
        lua_pushnumber(arg0, 1.0);
    } else {
        lua_pushnil(arg0);
    }
    return 1;
}
