#include "common.h"

void lua_pushnil(s32);
void lua_pushnumber(s32, f64);
#ifdef VERSION_SCPS_15025
f64 lua_tonumber(s32, s32);
extern s8 D_JP_003DC895[];
#else
extern s32 D_003E0664[];
#endif

s32 script_get_secret_flag(s32 arg0) {
#ifdef VERSION_SCPS_15025
    s32 i = lua_tonumber(arg0, 1);
    if (D_JP_003DC895[i] != 0) {
#else
    if (!(D_003E0664[0] & 1)) {
#endif
        lua_pushnumber(arg0, 1.0);
    } else {
        lua_pushnil(arg0);
    }
    return 1;
}
