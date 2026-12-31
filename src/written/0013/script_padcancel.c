#include "common.h"
#include "version.h"

extern s32 D_003E01C4[];
void lua_pushnumber(s32, f64);

s32 script_padcancel(s32 arg0) {
    s32 on = EUROPE(BY_VERSION((D_003E01C4[0] & 0x9008) != 0, (D_003E01C4[0] >> 3) & 1), (D_003E01C4[0] >> 3) & 1);
    /* Preserve argument allocation across the soft-float conversion. */
    f64 value = (f32)on;
    lua_pushnumber(arg0, value);
    return 1;
}
