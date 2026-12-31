#include "common.h"
#include "m2c_macros.h"

s32 player_getyou_can_be_hit(s32 arg0) {
    s32 value1;
    s32 var_v0;

    var_v0 = 0;
    value1 = M2C_FIELD(arg0, s32 *, 0xA64);
    if (0 != value1) {
        goto block_3;
    } else {
        var_v0 = 1;
        if (M2C_FIELD(arg0, s8 *, 0xA4D) == 0) {
            var_v0 = 0;
        } else {
            return var_v0;
        }
    }
block_3:
    return var_v0;
}
