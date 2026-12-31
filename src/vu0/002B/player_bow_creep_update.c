#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "player.h"

s128 sound_play(s32);
s32 player_set_state(s32, s32);
void player_start_motion(s32, s32, f32, s32);
void player_set_attack_reach(s32, f32);
void player_start_trail(s32, f32, f32, s32, s128, s128);
void player_bow_slow(s32);
void player_set_face(s32);

void player_bow_creep_update(Player *self) {
    if (self->ended != 0) {
        player_start_motion((s32) self, 0x10, 1.0f, 0);
        player_set_state((s32) self, 7);
        player_set_face(0);
        self->unkC0C = -1;
        return;
    }
    player_bow_slow((s32) self);
    if ((self->unk10C0 == 0) && (self->frame >= 4.0f)) {
        self->unk10C0 = 1;
        sound_play(0x800);
    }
    if ((self->frame >= 15.0f) && (self->frame <= 23.0f)) {
        player_set_attack_reach((s32) self, 2.9999998f);
        self->unkC30 = float_min(self->unkC30 + 0.2f, 0.3f);
    }
    if (self->frame <= 17.0f) {
        self->unk88C = 1;
    }
    player_start_trail((s32) self, 8.0f, 27.0f, 6, vec_words(0x1E, 0x32, 0xF8, 0xB4), vec_words(0x50, 0x1E, 0x96, 0x46));
}
