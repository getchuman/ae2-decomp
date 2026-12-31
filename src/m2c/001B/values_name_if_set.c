#include "common.h"
#include "m2c_macros.h"

s128 name_from_text(s32);
void lua_settop(s32, s32);
s32 lua_type(s32, s32);
s32 lua_tostring(s32, s32);
void lua_getglobal(s32, s32);

s128 values_name_if_set(s32 arg0, s128 arg1) {
    u8 sp[0x10];
    s128 var_s1;

    var_s1 = 0;
    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    lua_getglobal(M2C_FIELD(arg0, s32 *, 0), (s32) sp);
    if (lua_type(M2C_FIELD(arg0, s32 *, 0), 1) != 1) {
        var_s1 = name_from_text(lua_tostring(M2C_FIELD(arg0, s32 *, 0), 1));
    }
    lua_settop(M2C_FIELD(arg0, s32 *, 0), -2);
    return var_s1;
}
