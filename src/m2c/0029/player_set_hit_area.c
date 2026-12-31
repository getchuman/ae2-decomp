#include "common.h"
#include "m2c_macros.h"
#include "player.h"

void player_set_hit_area(Player *self, s128 arg1, f32 fparg0) {
    self->hit_radius = fparg0;
    self->hit_offset.v = arg1;
    return;
}
