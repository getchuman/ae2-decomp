#include "common.h"
#include "m2c_macros.h"

M2C_UNK lua_pushnumber();
extern s32 D_003E0664[];

s32 script_gamegetround(s32 arg0) {
    lua_pushnumber(arg0, ((f64) (f32) D_003E0664[0]));
    return 1;
}
