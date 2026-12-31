#include "common.h"
#include "m2c_macros.h"
#include "player.h"

s32 player_is_lying(Player *self) {
    s32 var_v1;

    var_v1 = 0;
    if ((u32) (self->state - 7) < 2U) {
        var_v1 = self->motion != 0x12;
    }
    return var_v1;
}
