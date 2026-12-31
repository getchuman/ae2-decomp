#include "common.h"
#include "m2c_macros.h"

s32 channel_get(s32);

s8 channel_is_open(s32 arg0) {
    s32 temp_v0;
    s8 var_v0;

    temp_v0 = channel_get(arg0);
    var_v0 = -1;
    if (temp_v0 == 0) {
        return var_v0;
    }
    var_v0 = M2C_FIELD(temp_v0, s8 *, 0x350);
    return var_v0;
}
