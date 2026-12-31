#include "common.h"

s32 lua_type(s32, s32);
void lua_getglobal(s32, s32);
void lua_call(s32, s32, s32);

void values_call_text(s32 arg0, s32 arg1) {
    lua_getglobal(*(s32 *)arg0, arg1);
    lua_type(*(s32 *)arg0, 1);
    lua_call(*(s32 *)arg0, 0, 0);
}
