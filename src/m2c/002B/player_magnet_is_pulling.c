#include "common.h"
#include "m2c_macros.h"

s32 player_get(s32);

s32 player_magnet_is_pulling(void) {
    s32 var_v0;
    void *temp_v0;

    temp_v0 = player_get(0);
    var_v0 = 0;
    if (M2C_FIELD(temp_v0, s32 *, 0x364) != 0x21) {
        return var_v0;
    }
    var_v0 = M2C_FIELD(temp_v0, s32 *, 0xF08) != 0;
    return var_v0;
}
