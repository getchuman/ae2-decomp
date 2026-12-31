#include "common.h"

void func_00192E70(s32);
f64 lua_tonumber(s32, s32);

s32 script_setblur(s32 arg0) {
    func_00192E70((lua_tonumber(arg0, 1)));
    return 0;
}
