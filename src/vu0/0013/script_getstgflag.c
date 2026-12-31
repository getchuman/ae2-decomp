#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "game.h"

s128 name_from_text(s32);
s128 values_name_if_set(s32, s128);
s32 lua_tostring(s32, s32);
void lua_pushnil(s32);
void lua_pushstring(s32, s32);

s32 script_getstgflag(s32 arg0) {
    u8 sp[0x10];
    s128 temp_v0;

    temp_v0 = values_name_if_set(D_003B20A0.stage_values, name_from_text(lua_tostring(arg0, 1)));
    M2C_FIELD(sp, s128 *, 0x0) = temp_v0;
    if (vec_is_zero(temp_v0) != 0) {
        lua_pushnil(arg0);
    } else {
        lua_pushstring(arg0, (s32) sp);
    }
    return 1;
}
