#include "common.h"

extern s32 D_00536300;
extern f32 D_00536304;
void lua_pushnumber(s32, f64);

s32 script_arrstat(s32 vm) {
    f64 first = (f32)D_00536300;
    f64 second;

    lua_pushnumber(vm, first);
    second = D_00536304;
    lua_pushnumber(vm, second);
    return 2;
}
