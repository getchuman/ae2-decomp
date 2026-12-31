#include "common.h"
#include "game.h"

void lua_pushnumber(s32, f64);
extern s32 D_005345AC;

s32 demo_getframe(s32 arg0) {
    lua_pushnumber(arg0, (f64) ((f32) (D_003B20A0.unk0 - D_005345AC)));
    return 1;
}
