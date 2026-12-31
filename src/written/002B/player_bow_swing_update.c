#include "common.h"
#include "any_field.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "player.h"
#include "version.h"

f32 float_cos(f32);
s32 sound_play(s32);
void player_set_way(s32, s128, f32);
s32 player_set_stand(s32, s32);
void player_set_attack_reaches(s32, f32, f32);
/* Inferred argument order. The EE passes floats separately in f12 and f13.
 * The order used in the definition puts the load of 5 too early in this caller. */
void player_start_trail(s32, f32, f32, s32, s128, s128);
void player_bow_slow(s32);
f32 player_set_face(u32);
extern f32 D_00535944;
extern s128 D_004D5320;
extern u8 D_004D5310[];

void player_bow_swing_update(Player *self) {
    if (self->ended != 0) {
        if (D_00535944 >= 1.0f && self->unkC4C == 0 && !(vec_x(vec_dot(self->unkBE0.v, vec_normalize(M2C_FIELD(D_004D5310, s128 *, 0x10)))) < float_cos(2.0943947f))) {
            M2C_FIELD((s32) self, AnyField *, 0x510).w = 0x85;
            self->unkBE0.v = vec_normalize(M2C_FIELD(D_004D5310, s128 *, 0x10));
            return;
        }
        player_set_stand((s32) self, 7);
        player_set_face(0);
        M2C_FIELD((s32) self, s32 *, 0xC0C) = -1;
        self->unkC4C = 2;
        self->unkBF0.v = vec_normalize(D_004D5320);
        return;
    }
    if (D_00535944 == 0.0f && self->frame >= 29.0f) {
        player_set_stand((s32) self, 7);
        player_set_face(0);
        self->unkC0C = -1;
        self->unkC4C = 0;
        return;
    }
    switch (self->unkC4C) {
    case 0:
        if (self->frame >= 17.0f && D_00535944 < 1.0f) {
            self->unkC4C = 1;
        }
        break;
    case 1:
        if (D_00535944 >= 1.0f) {
            self->unkC4C = 2;
            self->unkBF0.v = vec_normalize(D_004D5320);
        }
        break;
    }
    player_set_way((s32) self, self->unkBE0.v, 0.26179934f);
    if (self->unk10C0 == 0 && self->frame >= 4.0f) {
        self->unk10C0 = 1;
        sound_play(0x800);
    }
    player_bow_slow((s32) self);
    if (self->frame >= 16.0f && self->frame <= 21.0f) {
        f32 at = self->frame;
        s32 late = at >= 19.0f;
        f32 a = late ? 9.6f : 4.8f;
        f32 b = late ? 9.6f : 6.7199994f;

        if (at < 18.0f) {
            a = 1.9999999f;
        }
        player_set_attack_reaches((s32) self, a, b);
    }
    if (self->frame >= 15.0f && self->frame <= 21.0f) {
        self->unkC30 = float_min(self->unkC30 + 0.2f, 0.5f);
    }
    if (self->frame < EUROPE(19.0f, 18.0f) || self->frame >= EUROPE(20.0f, 21.0f)) {
        self->unk88C = 1;
    }
    player_start_trail((s32) self, 12.0f, 21.0f, 5, vec_words(0x1E, 0x32, 0xF8, 0xB4), vec_words(0x50, 0x1E, 0x96, 0x46));
}
