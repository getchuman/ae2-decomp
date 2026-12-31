#include "common.h"
#include "m2c_macros.h"

void lua_settop(s32, s32);
s32 lua_type(s32, s32);
f64 lua_tonumber(s32, s32);
void lua_pushstring(s32, s32);
void lua_getglobal(s32, s32);
void lua_call(s32, s32, s32);
extern M2C_UNK D_004FB560[];

s32 script_is_running(s32 arg0, s128 arg1) {
    u8 sp[0x10];
    s32 temp_s1;

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    lua_getglobal(M2C_FIELD(arg0, s32 *, 0), (s32) (void *)D_004FB560);
    lua_type(M2C_FIELD(arg0, s32 *, 0), 1);
    lua_pushstring(M2C_FIELD(arg0, s32 *, 0), (s32) sp);
    lua_call(M2C_FIELD(arg0, s32 *, 0), 1, 1);
    temp_s1 = (lua_tonumber(M2C_FIELD(arg0, s32 *, 0), 1));
    lua_settop(M2C_FIELD(arg0, s32 *, 0), -2);
    return temp_s1;
}
