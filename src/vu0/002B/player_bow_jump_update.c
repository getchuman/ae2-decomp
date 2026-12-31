#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"
#include "player.h"

s128 sound_play(s32);
void player_set_way(s32, s128, f32);
void player_set_motion(s32, s32, s32, s32, f32);
void player_set_attack_reaches(s32, f32, f32);
void player_start_trail(s32, f32, f32, s32, s128, s128);
void player_bow_slow(s32);
extern M2C_UNK D_004D5320[];
extern f32 D_00535944;

void player_bow_jump_update(Player *self) {
    f32 temp_f13;
    f32 temp_f2;
    f32 var_f12;

    if (self->ended != 0) {
        if (self->motion == 0x81) {
            if (D_00535944 == 0.0f) {
                player_set_motion((s32) self, 0x82, 1, 4, -0.25f);
                self->unkC0C = -1;
            }
            goto block_5;
        }
    } else {
    block_5:
        if ((self->motion == 0x81) && (self->position.f[1] <= (self->unkC48 - 35.0f))) {
            player_set_motion((s32) self, 0x82, 1, 4, -0.25f);
            self->unkC0C = -1;
        }
    }
    if (self->motion == 0x82) {
        return;
    }
    temp_f2 = self->frame;
    self->unkC4C = 0;
    if (temp_f2 >= 26.0f) {
        var_f12 = 4.4999996f;
        if (self->ended != 0) {
            var_f12 = 3.3999997f;
        }
        temp_f13 = var_f12 * 1.4f;
        if (temp_f2 < 26.5f) {
            var_f12 = 0.1f;
        }
        player_set_attack_reaches((s32) self, var_f12, temp_f13);
        self->unkC30 = float_min(self->unkC30 + 0.2f, 0.3f);
    }
    if (self->frame <= 27.0f) {
        self->unk88C = 1;
    }
    player_start_trail((s32) self, 22.0f, 999.0f, (self->ended * 6) + 6, vec_words(0x1E, 0x32, 0xF8, 0xB4), vec_words(0x50, 0x1E, 0x96, 0x46));
    if ((self->motion == 0x81) && ((self->unk528 + 2.0f) < self->frame)) {
        if (D_00535944 < 0.5f) {
            if (self->unkC4C == 0) {
                self->unkC4C = 1;
            } else {
                self->unkC4C = 0;
            }
        }
        if ((D_00535944 >= 1.0f) && (self->unkC4C == 1)) {
            self->unkC4C = 2;
            self->unkBF0.v = vec_normalize(M2C_FIELD((void *)D_004D5320, s128 *, 0));
        }
    }
    player_set_way((s32) self, self->unkBE0.v, 0.3490658f);
    if ((self->unk10C0 == 0) && (self->frame >= 4.0f)) {
        self->unk10C0 = 1;
        sound_play(0x800);
    }
    player_bow_slow((s32) self);
}
