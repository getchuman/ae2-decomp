#include "common.h"
#include "m2c_macros.h"
#include "player.h"

void player_hide_gadget(s16);

s32 player_idling_exit(Player *self) {
    s32 value2;
    s32 value1;
    s32 var_v0;

    var_v0 = 1;
    value2 = self->state;
    value1 = value2;
    if (value1 != 0x32) {
        return var_v0;
    }
    player_hide_gadget(0);
    self->unk10DC = 0;
    var_v0 = 0;
    return var_v0;
}
