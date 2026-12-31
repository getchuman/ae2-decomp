#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 name_from_text(s32);
s32 motion_find(s128);
void func_00342FC0(f32, s32, s128, s32);
f64 lua_tonumber(s32, s32);
s32 lua_tostring(s32, s32);
void lua_pushnumber(s32, f64);
extern M2C_UNK D_004F90D0[];
extern M2C_UNK D_004F90E0[];
extern M2C_UNK D_004F90F0[];
extern M2C_UNK D_004F9100[];

s32 demo_anmgetparam(s32 arg0) {
    u8 sp[0x30];
    f32 temp_f20;
    f32 var_f12;
    s128 temp_s0;
    s128 temp_s1;
    s128 temp_s2;
    s32 var_v0;
    s32 var_v0x;

    temp_s1 = name_from_text(lua_tostring(arg0, 1));
    temp_f20 = (f32) (lua_tonumber(arg0, 2));
    temp_s0 = name_from_text(lua_tostring(arg0, 3));
    temp_s2 = name_from_text(lua_tostring(arg0, 4));
    func_00342FC0(temp_f20, motion_find(temp_s1), temp_s0, (s32) sp);
    if (vec_equal(temp_s2, M2C_FIELD((void *)D_004F90D0, s128 *, 0)) != 0) {
        lua_pushnumber(arg0, (M2C_FIELD(sp, f32 *, 0x18)));
        lua_pushnumber(arg0, (M2C_FIELD(sp, f32 *, 0x1C)));
        lua_pushnumber(arg0, M2C_FIELD(sp, f32 *, 0x20));
        return 3;
    }
    if (vec_equal(temp_s2, M2C_FIELD((void *)D_004F90E0, s128 *, 0)) != 0) {
        lua_pushnumber(arg0, (M2C_FIELD(sp, f32 *, 0x0)));
        lua_pushnumber(arg0, (M2C_FIELD(sp, f32 *, 0x4)));
        lua_pushnumber(arg0, M2C_FIELD(sp, f32 *, 0x8));
        return 3;
    }
    if (vec_equal(temp_s2, M2C_FIELD((void *)D_004F90F0, s128 *, 0)) != 0) {
        lua_pushnumber(arg0, (M2C_FIELD(sp, f32 *, 0xC)));
        lua_pushnumber(arg0, (M2C_FIELD(sp, f32 *, 0x10)));
        lua_pushnumber(arg0, M2C_FIELD(sp, f32 *, 0x14));
        return 3;
    }
    if (vec_equal(temp_s2, M2C_FIELD((void *)D_004F9100, s128 *, 0)) != 0) {
        lua_pushnumber(arg0, (M2C_FIELD(sp, f32 *, 0x0)));
        lua_pushnumber(arg0, (M2C_FIELD(sp, f32 *, 0x4)));
        lua_pushnumber(arg0, (M2C_FIELD(sp, f32 *, 0x8)));
        lua_pushnumber(arg0, (M2C_FIELD(sp, f32 *, 0xC)));
        lua_pushnumber(arg0, (M2C_FIELD(sp, f32 *, 0x10)));
        lua_pushnumber(arg0, (M2C_FIELD(sp, f32 *, 0x14)));
        lua_pushnumber(arg0, (M2C_FIELD(sp, f32 *, 0x18)));
        lua_pushnumber(arg0, (M2C_FIELD(sp, f32 *, 0x1C)));
        lua_pushnumber(arg0, (M2C_FIELD(sp, f32 *, 0x20)));
        var_v0 = 9;
    } else {
        var_v0 = 3;
    }
    return var_v0;
}
