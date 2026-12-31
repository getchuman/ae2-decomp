#include "common.h"
#include "m2c_macros.h"

s32 func_00190D88(s32);
s128 name_from_text(s32);
s32 plamp_new(s32);
void func_00281BA0(s32, f32, f32);
s32 model_find(s128);
f64 lua_tonumber(s32, s32);
s32 lua_tostring(s32, s32);

s32 demo_chraddplamp(s32 arg0) {
    f32 temp_f0;
    void *temp_v0;

    temp_v0 = func_00190D88((lua_tonumber(arg0, 1)));
    M2C_FIELD(temp_v0, s32 *, 0) = 1;
    M2C_FIELD(temp_v0, s32 *, 4) = plamp_new(2);
    M2C_FIELD(temp_v0, s128 *, 0x20) = name_from_text(lua_tostring(arg0, 2));
    M2C_FIELD(temp_v0, s128 *, 0x30) = name_from_text(lua_tostring(arg0, 3));
    M2C_FIELD(temp_v0, s32 *, 8) = model_find(M2C_FIELD(temp_v0, s128 *, 0x20));
    temp_f0 = ((f32) lua_tonumber(arg0, 4));
    M2C_FIELD(temp_v0, s32 *, 0x10) = 1;
    M2C_FIELD(temp_v0, f32 *, 0xC) = temp_f0;
    func_00281BA0(M2C_FIELD(temp_v0, s32 *, 4), M2C_FIELD(temp_v0, f32 *, 0xC), ((f32) lua_tonumber(arg0, 5)));
    return 0;
}
