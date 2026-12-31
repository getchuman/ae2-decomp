#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "player.h"

s32 player_set_state(s32, s32);
void player_set_motion(s32, s32, s32, s32, f32);
s32 player_is_lying(s32);
void player_net_catch(s32, s128, s32, s32);
s32 player_attack_next_number(void);
void player_set_face(s32);
extern M2C_UNK D_004D5320[];
extern f32 D_00535944;

void player_net_swing(Player *self) {
    f32 var_f12;
    s128 temp_s1;
    s32 temp_v1;
    s32 var_a3;
    s32 var_s2;

    var_s2 = 1;
    temp_s1 = vec_normalize(M2C_MEMBER((void *)D_004D5320, s128 *, 0));
    self->unkBE0.v = temp_s1;
    self->unkC00 = (f32) D_00535944;
    self->unkC04 = 0;
    if (player_is_lying((s32) self) != 0) {
        if (!(self->motion != 0xF || !(self->frame < 20.0f))) {
            self->unkBF0.v = vec_normalize(M2C_MEMBER((void *)D_004D5320, s128 *, 0));
            return;
        }
        var_s2 = 7;
        player_set_motion((s32) self, 0x95, 1, 0, 1.7f);
        player_set_state((s32) self, 0x17);
        goto block_15;
    }
    temp_v1 = self->air;
    if (temp_v1 == 0) {
        player_set_state((s32) self, 0x16);
        self->air = 0;
        self->jump_speed.f[1] = 0.0f;
        self->foot = 0;
        goto block_15;
    }
    var_f12 = 0.7f;
    if (!(self->jump_speed.f[1] < 0.0f)) {
        var_f12 = 0.5f;
    }
    if (temp_v1 == 1) {
        var_f12 = 0.3f;
    }
    player_set_motion((s32) self, 0x96, 1, 3, var_f12);
    player_set_state((s32) self, 0x16);
    var_s2 = 8;
    self->unkD24 = (f32) self->position.f[1];
block_15:
    self->unkC08 = 0;
    self->unkC0C = -1;
    self->unkBF0.v = (s128) 0;
    self->unk88C = 0;
    self->unkD20 = 0;
    player_attack_next_number();
    player_set_face(3);
    var_a3 = -1;
    if (self->unkA68 >= 0x3D) {
        var_a3 = (self->air == 0) ? 0x1818 : 0x1801;
    }
    player_net_catch((s32) self, temp_s1, var_s2, var_a3);
    return;
}
