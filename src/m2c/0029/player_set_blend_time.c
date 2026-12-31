#include "common.h"
#include "m2c_macros.h"
#include "player.h"

void player_set_blend_time(Player *self, s32 arg1) {
    self->blend_time = arg1;
    self->unk540 = arg1;
}
