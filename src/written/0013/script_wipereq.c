#include "common.h"

f64 lua_tonumber(s32, s32);
void fade_start(s32, s32, s128);

s32 script_wipereq(s32 vm) {
    s32 type = (s32)lua_tonumber(vm, 1);
    s32 value = (s32)lua_tonumber(vm, 2);

    switch (type) {
    case 1:
        fade_start(0, value, 0);
        break;
    case 2:
        fade_start(3, value, 0);
        break;
    case 3:
        fade_start(2, value, 0);
        break;
    case 0:
    default:
        fade_start(1, value, 0);
        break;
    }
    return 0;
}
