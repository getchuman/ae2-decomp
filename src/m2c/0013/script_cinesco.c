#include "common.h"

u32 cinema_bars_show(void);
s8 cinema_bars_hide(void);
f64 lua_tonumber(s32, s32);

s32 script_cinesco(s32 arg0) {
    s32 value1;
    value1 = lua_tonumber(arg0, 1);
    if ((value1) != 0) {
        cinema_bars_show();
    } else {
        cinema_bars_hide();
    }
    return 0;
}
