#include "common.h"

void arr_delete(s32);
f64 lua_tonumber(s32, s32);

s32 script_arrdel(s32 arg0) {
    arr_delete((lua_tonumber(arg0, 1)));
    return 0;
}
