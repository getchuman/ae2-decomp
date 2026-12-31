#include "common.h"

void lua_dobuffer(s32, s32, s32, s32);

s32 values_read_text(s32 arg0, s32 arg1, s32 arg2) {
    lua_dobuffer(*(s32 *)arg0, arg1, arg2, 0);
    return 0;
}
