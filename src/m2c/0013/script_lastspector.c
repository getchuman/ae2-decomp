#include "common.h"

s32 func_001BB350(void);
s32 func_001BB390(void);
void lua_pushnumber(s32, f64);

s32 script_lastspector(s32 arg0) {
    s32 var_s0;
    s32 var_s1;

    var_s1 = arg0;
    var_s0 = func_001BB350();
    var_s0 ^= func_001BB390();
    var_s0 = var_s0 == 0;
    lua_pushnumber(var_s1, (f64) ((f32) var_s0));
    return 1;
}
