#include "common.h"
#include "m2c_macros.h"

void lua_pushnumber(s32, f64);
void lua_setglobal(s32, s32);

void values_set_number(void *arg0, s128 arg1, f32 fparg0) {
    u8 sp[0x10];

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    lua_pushnumber(M2C_FIELD(arg0, s32 *, 0), (f64) (fparg0));
    lua_setglobal(M2C_FIELD(arg0, s32 *, 0), (s32) sp);
}
