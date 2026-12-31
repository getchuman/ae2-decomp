#include "common.h"
#include "mmi.h"

s32 name_to_hex(s128);
s128 name_from_text(s32);
s128 func_002006B8(s32);
s32 lua_tostring(s32, s32);
void lua_pushnumber(s32, f64);

s32 script_mpscl(s32 arg0) {
    VecUnion sp;

    sp.v = func_002006B8(name_to_hex(name_from_text(lua_tostring(arg0, 1))));
    lua_pushnumber(arg0, (sp.f[0]));
    lua_pushnumber(arg0, (sp.f[1]));
    lua_pushnumber(arg0, (sp.f[2]));
    return 3;
}
