#include "common.h"
#include "m2c_macros.h"

void lua_pushstring(s32, s32);
void lua_setglobal(s32, s32);

void script_set_global(s32 arg0, s128 arg1, s128 arg2) {
    u8 sp[0x20];

    M2C_FIELD(sp, s128 *, 0x10) = arg1;
    M2C_FIELD(sp, s128 *, 0x0) = arg2;
    lua_pushstring(M2C_FIELD(arg0, s32 *, 0), (s32) sp);
    lua_setglobal(M2C_FIELD(arg0, s32 *, 0), (s32) (sp + 0x10));
}
