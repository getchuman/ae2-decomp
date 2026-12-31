#include "common.h"
#include "m2c_macros.h"

void lua_settop(s32, s32);
s32 lua_type(s32, s32);
f64 lua_tonumber(s32, s32);
void lua_getglobal(s32, s32);

f32 func_001B6B10(s32 arg0, s128 arg1) {
    u8 sp[0x10];
    f32 temp_f20;

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    lua_getglobal(M2C_FIELD(arg0, s32 *, 0), (s32) sp);
    lua_type(M2C_FIELD(arg0, s32 *, 0), 1);
    temp_f20 = ((f32) lua_tonumber(M2C_FIELD(arg0, s32 *, 0), 1));
    lua_settop(M2C_FIELD(arg0, s32 *, 0), -2);
    return temp_f20;
}
