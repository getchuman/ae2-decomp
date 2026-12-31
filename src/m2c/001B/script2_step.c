#include "common.h"
#include "m2c_macros.h"
#include "game.h"

s32 values_lua(s32);
s32 func_001DA6F8(s32);
s128 func_001DA880(s32);
s32 func_001DA8C8(s32);
void lua_pushnumber(s32, f64);
void lua_pushstring(s32, s32);
void lua_getglobal(s32, s32);
void lua_newtable(s32);
void lua_settable(s32, s32);
void lua_call(s32, s32, s32);
extern M2C_UNK D_004FB500[];
extern M2C_UNK D_00534888[];
extern M2C_UNK D_00534890[];

s32 script2_step(s32 arg0, void *arg1) {
    u8 sp[0x10];
    s32 temp_s0;
    s32 temp_v0;
    s32 var_a0;
    s32 var_s2;
    s32 var_s2_2;
    void *temp_a1;
    void *var_s0;
    if (M2C_FIELD(arg1, s32 *, 0) != 0) {
        return 0;
    }
    if (!(func_001DA8C8(func_001DA6F8(M2C_FIELD(arg1, s32 *, 0x20))) & 1)) {
        return 0;
    }
    {
        var_s2 = 0;
        M2C_FIELD(sp, s128 *, 0x0) = func_001DA880(arg0);
        temp_v0 = values_lua(D_003B20A0.stage_values);
        lua_getglobal(temp_v0, (s32) (void *)D_004FB500);
        lua_pushstring(temp_v0, (s32) sp);
        lua_pushstring(temp_v0, (s32) (arg1 + 0x10));
        lua_newtable(temp_v0);
        lua_pushstring(temp_v0, (s32) (void *)D_00534888);
        lua_newtable(temp_v0);
        if (M2C_FIELD(arg1, s32 *, 0xF0) > 0) {
            do {
                temp_s0 = var_s2 + 1;
                lua_pushnumber(temp_v0, (temp_s0));
                temp_a1 = arg1 + (var_s2 * 0x10) + 0xB0;
                var_s2 = temp_s0;
                lua_pushstring(temp_v0, (s32) temp_a1);
                lua_settable(temp_v0, -3);
            } while (var_s2 < M2C_FIELD(arg1, s32 *, 0xF0));
        }
        lua_settable(temp_v0, -3);
        lua_pushstring(temp_v0, (s32) (void *)D_00534890);
        lua_newtable(temp_v0);
        var_s2_2 = 0;
        var_s0 = arg1 + 0x30;
        lua_pushnumber(temp_v0, 1.0);
        lua_pushstring(temp_v0, (s32) sp);
        lua_settable(temp_v0, -3);
        var_a0 = 2;
        do {
            var_a0 = var_s2_2 + 2;
            var_s2_2 += 1;
            lua_pushnumber(temp_v0, (var_a0));
            lua_pushstring(temp_v0, (s32) var_s0);
            lua_settable(temp_v0, -3);
            var_s0 += 0x10;
        } while (var_s2_2 < 8);
        lua_settable(temp_v0, -3);
        M2C_FIELD(arg1, s32 *, 0) = 1;
        lua_call(temp_v0, 3, 0);
    }
    return 0;
}
