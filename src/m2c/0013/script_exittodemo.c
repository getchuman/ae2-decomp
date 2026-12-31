#include "common.h"

s32 func_0019D840(s128);
s128 name_from_text(s32);
s32 lua_tostring(s32, s32);

s32 script_exittodemo(s32 arg0) {
    func_0019D840(name_from_text(lua_tostring(arg0, 1)));
    return 0;
}
