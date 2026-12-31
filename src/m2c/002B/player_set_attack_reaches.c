#include "common.h"
#include "m2c_macros.h"
#include "player.h"

void player_set_attack_reaches(Player *self, f32 fparg0, f32 fparg1) {
    self->unk884 = fparg0;
    self->unk888 = fparg1;
    self->unk88C = 0;
}
