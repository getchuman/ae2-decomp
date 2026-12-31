#include "common.h"

s32 lua_tostring(s32, s32);
void lua_getglobal(s32, s32);

s32 script_getglobal(s32 arg0) {
    lua_getglobal(arg0, lua_tostring(arg0, 1));
    return 1;
}
