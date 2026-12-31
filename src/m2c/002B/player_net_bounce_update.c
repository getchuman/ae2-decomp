#include "common.h"
#include "m2c_macros.h"
#include "player.h"

s128 player_set_stand(s32, s32);
void player_net_slow(s32);
void player_set_face(s32);

void player_net_bounce_update(Player *self) {
    player_net_slow((s32) self);
    if (self->ended != 0) {
        player_set_stand((s32) self, 6);
        player_set_face(0);
        self->unkC0C = -1;
    }
}
