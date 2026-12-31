#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "player.h"

s128 sound_play(s32);
void player_hide_gadget(s32);

typedef void (*Receive)(s32, s32, s128);

s32 player_hanger_exit(Player *self) {
    if (self->state != 0xF || self->rope == 0) {
        return 1;
    }
    M2C_FIELD(self->rope, Receive *, 0x38)(self->rope, 0x11, (s128) 0);
    sound_play(0xD0);
    self->rope = 0;
    player_hide_gadget(0);
    return 0;
}
