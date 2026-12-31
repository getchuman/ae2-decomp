#include "common.h"
#include "m2c_macros.h"
#include "player.h"

void player_stop_vibration(s32, s32);

s32 player_damaged_exit(Player *self) {
    s32 var_v0;

    var_v0 = 1;
    if (self->state != 0x28) {
        return var_v0;
    }
    player_stop_vibration((s32) self, 5);
    var_v0 = 0;
    return var_v0;
}
