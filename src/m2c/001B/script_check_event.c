#include "common.h"
#include "m2c_macros.h"
#include "game.h"

s32 values_lua(s32);
void lua_settop(s32, s32);
f64 lua_tonumber(s32, s32);
void lua_pushstring(s32, s32);
void lua_getglobal(s32, s32);
void lua_call(s32, s32, s32);
extern M2C_UNK D_004FB4D0[];

s32 script_check_event(s128 arg0) {
    u8 sp[0x10];
    s32 temp_s1;
    s32 temp_v0;

    M2C_FIELD(sp, s128 *, 0x0) = arg0;
    temp_v0 = values_lua(D_003B20A0.stage_values);
    lua_getglobal(temp_v0, (s32) (void *)D_004FB4D0);
    lua_pushstring(temp_v0, (s32) sp);
    lua_call(temp_v0, 1, 1);
    temp_s1 = (lua_tonumber(temp_v0, 1));
    lua_settop(temp_v0, -2);
    return temp_s1;
}
