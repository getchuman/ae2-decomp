#include "common.h"
#include "m2c_macros.h"
#include "player.h"

s128 player_set_stand(s32, s32);
void player_bow_slow(s32);
void player_set_face(s32);

void player_bow_bounce_update(Player *self) {
    if (self->ended != 0) {
        player_set_stand((s32) self, 8);
        player_set_face(0);
        self->unkC0C = -1;
        return;
    }
    player_bow_slow((s32) self);
    self->unkC10 = 1;
}
