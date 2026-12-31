#include "common.h"

f64 lua_tonumber(s32, s32);
extern s32 D_005345A8;

s32 demo_setframe(s32 arg0) {
    D_005345A8 = (lua_tonumber(arg0, 1));
    return 0;
}
