#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "player.h"

void player_set_way(s32, s128, f32);
void player_set_motion(s32, s32, s32, s32, f32);
void player_set_attack_reaches(s32, f32, f32);
void player_net_slow(s32);
void player_set_face(s32);
extern f32 D_00535944;

void player_net_spin_update(Player *self) {
    f32 temp_f3;
    f32 var_f2;
    s32 temp_v1;
    if (self->ended != 0) {
        temp_v1 = self->motion;
        if ((temp_v1 == 0x96) && (D_00535944 == 0.0f)) {
            player_set_motion((s32) self, 0x97, 1, 4, -0.25f);
        } else if (temp_v1 == 0x97) {
            player_set_face(0);
            self->unkC0C = -1;
        }
    }
    if ((self->motion == 0x96) && (self->position.f[1] <= (self->unkD24 - 35.0f))) {
        player_set_motion((s32) self, 0x97, 1, 4, -0.25f);
    }
    if (self->frame >= 30.0f) {
        self->unk530 = (f32) 0.03f;
    }
    player_set_way((s32) self, self->unkBE0.v, 0.35430176f);
    player_net_slow((s32) self);
    if (self->motion == 0x96) {
        if (self->frame >= 27.0f) {
            temp_f3 = self->jump_speed.f[1];
            var_f2 = 6.4999996f;
            if (temp_f3 < 0.0f) {
                var_f2 *= 1.0f - (temp_f3 * -0.16666668f);
            }
            var_f2 = float_clamp(var_f2, 1.7499999f, 6.4999996f);
            player_set_attack_reaches((s32) self, var_f2 * 0.8f, var_f2);
        }
    }
    if (self->frame <= 27.0f) {
        self->unk88C = 1;
    }
}
