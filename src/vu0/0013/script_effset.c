#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 name_from_hex(s32);
s128 name_from_text(s32);
s32 effect_make(s128, s128);
f64 lua_tonumber(s32, s32);
s32 lua_tostring(s32, s32);
void lua_pushstring(s32, s32);

s32 script_effset(s32 arg0) {
    u8 sp[0x10];
    VecUnion sp10;

    M2C_FIELD(sp, s128 *, 0x0) = name_from_text(lua_tostring(arg0, 1));
    sp10.f[0] = ((f32) lua_tonumber(arg0, 2));
    sp10.f[1] = ((f32) lua_tonumber(arg0, 3));
    sp10.f[2] = ((f32) lua_tonumber(arg0, 4));
    sp10.f[3] = 1.0f;
    M2C_FIELD(sp, s128 *, 0x0) = name_from_hex(effect_make(M2C_FIELD(sp, s128 *, 0x0), sp10.v));
    lua_pushstring(arg0, (s32) sp);
    return 1;
}
