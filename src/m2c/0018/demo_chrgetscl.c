#include "common.h"
#include "m2c_macros.h"

s32 demo_chr_get(s32);
f64 lua_tonumber(s32, s32);
void lua_pushnumber(s32, f64);

s32 demo_chrgetscl(s32 arg0) {
    void *temp_v0;

    temp_v0 = demo_chr_get((s32) (lua_tonumber(arg0, 1)));
    lua_pushnumber(arg0, (f64) (M2C_FIELD(temp_v0, f32 *, 0x50)));
    lua_pushnumber(arg0, (f64) (M2C_FIELD(temp_v0, f32 *, 0x54)));
    lua_pushnumber(arg0, (f64) (M2C_FIELD(temp_v0, f32 *, 0x58)));
    return 3;
}
