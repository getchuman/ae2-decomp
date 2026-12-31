#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

M2C_UNK lua_pushnumber();

s32 script_rand(s32 arg0) {
    lua_pushnumber(arg0, ((f64) random_unit()));
    return 1;
}
