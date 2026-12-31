#include "common.h"
#include "m2c_macros.h"

s16 player_first(void);
s128 player_center(void);

s128 func_001F7AD0(s32 arg0) {
    s128 value2;
    s32 value1;
    value1 = player_first();
    if (arg0 == value1) {
        return player_center();
    }
    value2 = M2C_FIELD(arg0, s128 *, 0x10);
    return value2;
}
