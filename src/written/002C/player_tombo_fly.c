#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
#include "player.h"
#include "game.h"
s32 sound_play(s32);
void sound_stop(s32);
s32 effect_make(s128, s128);
s32 effect_follow(s32, s32, s32, s32, s128);
s128 speed_add_limited(s128, s128, f32);
s32 player_set_state(s32, s32);
void player_start_motion(s32, s32, f32, s32);
void player_land_dust(s32, f32);
void func_002C2720(s32);

extern M2C_UNK D_004D5310[];
extern M2C_UNK D_0051FAA0[];
extern f32 D_00535940;

void player_tombo_fly(Player *self) {
    f32 scale;
    f32 top;
    f32 margin;
    f32 speed;
    f32 distance;
    f32 factor;
    f32 extent;

    if (self->motion == 0x9C) {
        self->speed.f[0] *= 0.92f;
        self->speed.f[2] *= 0.92f;
        self->lean.f[0] *= 0.6f;
        self->lean.f[2] *= 0.6f;
        self->unk530 = 0.4f;
        if (self->frame >= 4.0f) {
            scale = 1.0f;
            if (self->air != 0) {
                scale = 0.4f;
            }
            player_land_dust((s32) self, (random_unit() * 1.3f * scale) + scale);
            player_land_dust((s32) self, ((random_unit() * 1.3f) + 1.0f) * scale);
            player_start_motion((s32) self, 0x9D, 1.0f, 6);
            self->air = 11;
            self->speed.v = (s128) 0;
            self->jump_speed.f[1] = self->unk3D4;
            player_set_state((s32) self, 0x19);
            sound_stop(self->unk1058);
            self->unk1058 = -1;
            self->unk1058 = sound_play(0x861);
        }
        return;
    }
    switch (self->air) {
    case 0xB:
        top = self->unkEE0.f[1] + self->unk400;
        margin = self->unk980 == 2 ? 10.0f : self->unk980 == 3 ? 5.9999996f : 10.9999991f;
        self->jump_speed.v = speed_add_limited(self->jump_speed.v, vec_scale(M2C_MEMBER((void *)D_004D5310, VecUnion *, 0).v, self->unk3E8), self->unk3E4);
        if (D_00535940 == 0.0f) {
            self->jump_speed.f[0] *= 0.96f;
            self->jump_speed.f[2] *= 0.96f;
        }
        self->speed.v = self->jump_speed.v;
        if (top - margin < self->position.f[1] + self->jump_speed.f[1] || self->unk987 != 0) {
            func_002C2720((s32) self);
        } else {
            self->jump_speed.f[1] -= self->unk3D8;
        }
        if (top < self->position.f[1] + self->speed.f[1]) {
            self->position.f[1] = top;
            self->speed.f[1] = 0.0f;
        }
        player_set_state((s32) self, 0x19);
        break;
    case 0xD:
        if (self->unk980 == 0) {
            speed = self->unk3EC;
        } else if (self->unk980 == 2) {
            speed = self->unk3F0;
        } else {
            speed = self->unk3F4;
        }
        self->jump_speed.f[1] -= self->unk3DC;
        self->jump_speed.f[1] = float_max(self->jump_speed.f[1], -0.4f);
        self->jump_speed.v = speed_add_limited(self->jump_speed.v, vec_scale(M2C_MEMBER((void *)D_004D5310, VecUnion *, 0).v, self->unk3F8), speed);
        if (D_00535940 == 0.0f) {
            self->jump_speed.f[0] *= 0.96f;
            self->jump_speed.f[2] *= 0.96f;
        }
        self->speed.v = self->jump_speed.v;
        extent = 180.0f;
        distance = vec_x(vec_length(vec_sub(vec_with_word_y(vec_add(self->position.v, self->jump_speed.v), 0), vec_with_word_y(self->unkEE0.v, 0))));
        extent -= 1.9999999f; /* matching device: two steps, the game subtracts at run time */
        if (extent * 0.75f < distance) {
            factor = float_clamp(2.0f * ((extent - distance) / (extent * 0.25f)), 0.3f, 1.0f);
            self->speed.f[0] = self->jump_speed.f[0] * factor;
            self->speed.f[2] = self->jump_speed.f[2] * factor;
        }
        self->unk9D0 = self->position.f[1];
        player_set_state((s32) self, 0x1A);
        break;
    }
    if ((self->air == 0xB || self->air == 0xD) && !((s32) D_003B20A0.frame & 0x1F)) {
        effect_follow(effect_make(M2C_MEMBER((void *)D_0051FAA0, VecUnion *, 0).v, (s128) 0), (s32) self + 0xBB0, 0, 0, vec_only_y(1.9999999f));
    }
}
