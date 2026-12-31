#include "common.h"

extern s32 D_003E01C4[];
void lua_pushnumber(s32, f64);

s32 script_padok(s32 arg0) {
    s32 on = (D_003E01C4[0] & 0x2008) != 0;
    /* Preserve argument allocation across the soft-float conversion. */
    f64 value = (f32)on;
    lua_pushnumber(arg0, value);
    return 1;
}
