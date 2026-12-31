#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "player.h"

f32 float_cos(f32);
M2C_UNK player_set_way(void *, s128, f32);
void player_brake(s32, s32, f32);
M2C_UNK player_set_motion(void *, M2C_UNK, M2C_UNK, M2C_UNK, f32);
M2C_UNK player_set_attack_reach(void *, f32);
M2C_UNK player_net_slow();
s32 player_net_next_swing();
extern M2C_UNK D_004D5320[];
extern f32 D_00535944;
extern s8 D_00535959;

void player_net_hold_update(Player *self) {
    f32 var_f0;
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    self->unk948 = (f32) 0.26179934f;
    if (D_00535944 >= 1.0f) {
        if (vec_x(vec_dot(self->direction.v, vec_normalize(M2C_MEMBER((void *)D_004D5320, s128 *, 0)))) < float_cos(0.8726645f)) {
            var_s1 = 1;
        }
    }
    player_net_slow((s32) self);
    player_set_way((s32) self, self->unkBE0.v, self->unk948);
    player_brake((s32) self, 5, 0.93f);
    if ((self->ended != 0) && (self->unk540 == 0)) {
        player_set_motion((s32) self, 0x92, 1, 0, 1.2f);
        return;
    }
    if (D_00535944 >= 1.0f) {
        self->unk530 = 1.0f;
        self->unkC08 = (s32) (self->unkC08 + 1);
        self->frame = 18.0f;
        M2C_MEMBER((s32) self, M2C_UNK32 *, 0x534) = 0;
        self->unkBE0.v = vec_normalize(M2C_MEMBER((void *)D_004D5320, s128 *, 0));
        temp_v0 = self->unkC04 + 1;
        self->unkC04 = temp_v0;
        if (temp_v0 >= 8) {
            var_f0 = 0.034906582f;
            self->unk948 = var_f0;
        } else {
            var_f0 = 0.017453291f;
            self->unk948 = var_f0;
        }
        if ((D_00535959 != 0) && (D_00535944 >= 1.0f) && (var_s1 == 0)) {
            self->unkBF0.v = vec_normalize(M2C_MEMBER((void *)D_004D5320, s128 *, 0));
        }
    } else {
        self->rate = 1.0f;
    }
    if ((((self->unkC08 < 7) && (vec_is_nonzero(self->unkBF0.v) == 0)) || (var_s1 == 0) || (self->unkBF0.v = vec_normalize(M2C_MEMBER((void *)D_004D5320, s128 *, 0)), (player_net_next_swing((s32) self) == 0))) && ((u32) (self->unk540 - 1) < 3U)) {
        player_set_attack_reach((s32) self, 2.9999998f);
    }
}
