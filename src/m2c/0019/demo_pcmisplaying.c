#include "common.h"
#include "m2c_macros.h"

s32 pcm_is_playing();
M2C_UNK lua_pushnumber();

s32 demo_pcmisplaying(s32 arg0) {
    lua_pushnumber(arg0, ((f64) (f32) pcm_is_playing()));
    return 1;
}
