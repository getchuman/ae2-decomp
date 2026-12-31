#include "common.h"
#include "m2c_macros.h"
#include "player.h"

void player_set_way(Player *self, s128 arg1, f32 fparg0) {
    self->way.v = arg1;
    self->unk948 = fparg0;
    return;
}
