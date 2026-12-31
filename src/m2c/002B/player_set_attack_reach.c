#include "common.h"
#include "m2c_macros.h"
#include "player.h"

void player_set_attack_reach(Player *self, f32 fparg0) {
    self->unk88C = 0;
    self->unk884 = fparg0;
    self->unk888 = (f32) (fparg0 * 1.4f);
}
