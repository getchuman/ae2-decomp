#include "common.h"
#include "m2c_macros.h"

s32 camera_current();
M2C_UNK lua_pushnumber();

s32 script_camgetcur(s32 arg0) {
    lua_pushnumber(arg0, ((f64) (f32) camera_current()));
    return 1;
}
