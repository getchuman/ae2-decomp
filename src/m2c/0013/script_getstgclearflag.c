#include "common.h"

s32 lua_tostring(s32, s32);
void lua_pushnumber(s32, f64);
s32 stage_index(s128);
s128 name_from_text(s32);
extern s32 D_003E0678[];

s32 script_getstgclearflag(s32 arg0) {
    lua_pushnumber(arg0, stage_index(name_from_text(lua_tostring(arg0, 1))) <= D_003E0678[0] ? 1.0 : 0.0);
    return 1;
}
