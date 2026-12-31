#include "common.h"
#include "m2c_macros.h"
#include "player.h"

s32 player_set_state(s32, s32);
void player_start_motion(s32, s32, f32, s32);
void player_set_attack_reaches(s32, f32, f32);
void player_net_slow(s32);
void player_set_face(s32);

void player_net_creep_update(Player *self) {
    f32 temp_f1;

    player_net_slow((s32) self);
    if (self->ended != 0) {
        player_start_motion((s32) self, 0x10, 1.0f, 0);
        player_set_state((s32) self, 7);
        player_set_face(0);
        self->unkC0C = -1;
        return;
    }
    temp_f1 = self->frame;
    if ((16.9f <= temp_f1) && (temp_f1 <= 22.0f)) {
        player_set_attack_reaches((s32) self, 4.9999996f, 4.1999994f);
    }
    if (self->frame <= 17.0f) {
        self->unk88C = 1;
    }
}
