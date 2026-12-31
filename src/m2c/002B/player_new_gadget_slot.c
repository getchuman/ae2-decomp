#include "common.h"
#include "m2c_macros.h"

s32 player_get(s32);

s32 player_new_gadget_slot(void) {
    s32 var_v0;
    s32 temp_v0;

    temp_v0 = player_get(0);
    var_v0 = -1;
    if (M2C_FIELD(temp_v0, s8 *, 0xB3E) == 0) {
        return var_v0;
    }
    var_v0 = M2C_FIELD(temp_v0, s32 *, 0xB6C);
    return var_v0;
}
