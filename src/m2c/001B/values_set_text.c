#include "common.h"

void lua_pushstring(s32, s32);
void lua_setglobal(s32, s32);

void values_set_text(s32 arg0, s32 arg1, s32 arg2) {
    lua_pushstring(*(s32 *)arg0, arg2);
    lua_setglobal(*(s32 *)arg0, arg1);
}
