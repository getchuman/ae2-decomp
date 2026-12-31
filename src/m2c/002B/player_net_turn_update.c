#include "common.h"
#include "m2c_macros.h"
#include "player.h"

s128 sound_play(s32);
void player_set_way(s32, s128, f32);
void player_brake(s32, s32, f32);
void player_set_motion(s32, s32, s32, s32, f32);
void player_check_jump(s32);
s128 player_set_stand(s32, s32);
s32 player_set_run(s32, s32, f32);
void player_set_attack_reach(s32, f32);
void player_net_swing(s32);
void player_net_slow(s32);
void player_set_face(s32);
extern s32 D_003E01C4[];
extern M2C_UNK D_004D5548[];
extern M2C_UNK D_004D5570[];
extern M2C_UNK D_004D5598[];
extern M2C_UNK D_004D55C0[];
extern f32 D_00535940;
extern f32 D_00535944;

void player_net_turn_update(Player *self) {
    s8 *var_s1;
    f32 temp_f2;
    f32 temp_f3;
    f32 var_f0;
    s32 temp_a0;
    s32 temp_v0;

    temp_a0 = self->motion;
    var_s1 = (void *)D_004D5548;
    if (temp_a0 == 0x8D) {
        goto block_5;
    }
    var_s1 = (void *)D_004D5570;
    if (temp_a0 == 0x8E) {
        goto block_5;
    }
    if (temp_a0 != 0x8F) {
        goto block_4;
    }
    var_s1 = (void *)D_004D5598;
    goto block_5;
block_4:
    var_s1 = (void *)D_004D55C0;
block_5:
    player_net_slow((s32) self);
    player_set_way((s32) self, self->unkBE0.v, 0.3490658f);
    player_brake((s32) self, 5, 0.96f);
    if (self->ended == 0) {
        goto block_8;
    }
    player_set_stand((s32) self, 6);
    player_set_face(0);
    self->unkC0C = -1;
    return;
block_8:
    temp_f3 = self->frames;
    temp_f2 = self->frame;
    if (!((temp_f3 - 20.0f) <= temp_f2)) {
        goto block_16;
    }
    if (!(D_00535940 > 0.0f)) {
        goto block_12;
    }
    player_set_run((s32) self, 8, 1.4f);
    return;
block_12:
    if (!(D_003E01C4[0] & 0xA00)) {
        goto block_15;
    }
    player_set_run((s32) self, 0, 1.4f);
    player_check_jump((s32) self);
    return;
block_15:
block_16:
    if (D_00535944 >= 1.0f) {
        goto block_18;
    }
    goto block_24;
block_18:
    if ((temp_f3 - 25.0f) <= temp_f2) {
        goto block_21;
    }
    goto block_24;
block_21:
    player_set_motion((s32) self, 0x8C, 1, 4, 1.0f);
    player_net_swing((s32) self);
    return;
block_24:
    if (self->unkA68 >= 9) {
        goto block_26;
    }
    self->rate = -0.04f;
    goto block_27;
block_26:
    self->rate = 1.0f;
block_27:
    ;
    if (!(M2C_FIELD(var_s1, f32 *, 0xC) <= temp_f2)) {
        goto block_30;
    }
    if (!(temp_f2 < M2C_FIELD(var_s1, f32 *, 0x10))) {
        goto block_30;
    }
    player_set_attack_reach((s32) self, 5.4999996f);
    self->unk888 = (f32) 8.2499991f;
block_30:
    self->unk88C = 1;
    if (self->unk10C1 != 0 && --self->unk10C1 <= 0) {
        sound_play(0x1807);
    }
}
