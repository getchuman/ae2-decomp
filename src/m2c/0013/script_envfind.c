#include "common.h"
#include "m2c_macros.h"

s128 name_from_hex(s32);
s128 name_from_text(s32);
s32 func_001DB958(s128);
s32 lua_tostring(s32, s32);
void lua_pushstring(s32, s32);

s32 script_envfind(s32 arg0) {
    u8 sp[0x10];

    M2C_FIELD(sp, s128 *, 0x0) = name_from_hex(func_001DB958(name_from_text(lua_tostring(arg0, 1))));
    lua_pushstring(arg0, (s32) sp);
    return 1;
}
