#include "common.h"
#include "m2c_macros.h"

f64 lua_tonumber(s32, s32);
extern M2C_UNK D_003E06D8[];

s32 script_set_event_flag(s32 arg0) {
    *(s8 *)((void *)D_003E06D8 + (s32) (lua_tonumber(arg0, 1))) = 1;
    return 0;
}
