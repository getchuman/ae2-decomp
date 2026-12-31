#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "player.h"
#include "version.h"

s128 sound_play(s32);
void player_set_takeoff(s32, s32);
s128 player_set_stand(s32, s32);
void player_set_attack_reach(s32, f32);
void player_set_attack_reaches(s32, f32, f32);
void player_start_trail(s32, f32, f32, s32, s128, s128);

void player_somersault_update(Player *self) {
    f32 frame;
    f32 range;
    s128 zero;

    if (self->state == 0) {
        self->air = 0;
        player_set_stand((s32) self, 5);
        return;
    }
    zero = 0;
    if (self->shake != 0) {
        self->speed.v = zero;
        return;
    }
    if ((s32)self->frame == 7) {
        self->jump_speed.f[1] = 1.3999999f;
        self->unk530 = 1.0f;
        self->jump_speed.f[0] = self->direction.f[0] * 0.69999993f;
        self->jump_speed.f[2] = self->direction.f[2] * 0.69999993f;
        self->air = 8;
        player_set_takeoff((s32) self, 1);
        sound_play(0x1803);
    }
    if ((s32)self->frame == 19) {
        sound_play(0x810);
    }
    if (self->air == 8) {
        self->jump_speed.f[1] += -EUROPE(0x1.999998p-4f, 0x1.0a3d6ep-3f);
    }
    self->speed.v = self->jump_speed.v;
    if (self->ended != 0) {
        player_set_stand((s32) self, 5);
        return;
    }
    if (self->view == 1) {
        frame = self->frame;
        if (frame >= 25.0f && frame <= 34.0f) {
            range = 4.9999996f;
            if (frame < 26.0f) {
                range = 0.0f;
            }
            player_set_attack_reaches((s32) self, range, 6.9999991f);
            player_start_trail((s32) self, 0.0f, 9999.0f, 5, vec_words(0x1E, 0x32, 0xF8, 0xB4), vec_words(0x50, 0x1E, 0x96, 0x46));
        }
    } else {
        frame = self->frame;
        if (self->view == 2 && self->unk37A == 0) {
            if (frame >= 27.0f && frame < 32.0f) {
                player_set_attack_reach((s32) self, 3.9999998f);
            }
            player_start_trail((s32) self, 0.0f, 9999.0f, 6, vec_words(0x8C, 0x96, 0xBE, 0x5A), vec_words(0x5A, 0x1E, 0xB4, 0x28));
        }
    }
    if (self->frame >= 30.0f) {
        self->unk88C = 1;
    }
}
