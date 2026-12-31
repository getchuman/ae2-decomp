#include "common.h"
#include "m2c_macros.h"
#include "player.h"

void player_hide_gadget(s32);

s32 player_creep_exit(Player *self) {
    if (self->unkB3D != 0) {
        player_hide_gadget(0);
    }
    return 0;
}
