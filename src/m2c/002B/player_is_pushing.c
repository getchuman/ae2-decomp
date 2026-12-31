#include "common.h"
#include "m2c_macros.h"

s32 player_get(s32);

s32 player_is_pushing(void) {
    s32 value1;
    s32 temp_a0;
    s32 var_v0;

    value1 = M2C_FIELD(player_get(0), s32 *, 0x364);
    temp_a0 = value1;
    var_v0 = 0;
    if (!((temp_a0 == 0x22) || (temp_a0 == 0x13))) {
        return var_v0;
    }
    var_v0 = 1;
    return var_v0;
}
