#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "player.h"
void pad_ignore(s32, s32);
s32 camera_is_free(void);
void player_set_way(s32, s128, f32);
s32 player_set_state(s32, s32);
void player_start_motion(s32, s32, f32, s32);
void player_set_motion(s32, s32, s32, s32, f32);
s32 player_somersault_start(s32);
s128 player_set_stand(s32, s32);
void player_land_dust(s32, f32);
void player_use_gadget(s32);
s32 player_is_creeping(void);
void player_hide_gadget(s32);
extern s32 D_003E01C0[];
extern s128 D_004D5310;
extern f32 D_00535940;
extern f32 D_00535944;

void player_creep_update(Player *self) {
    s32 held = D_003E01C0[0] & 4;
    s32 mode;

    if (player_is_creeping() == 0) {
        return;
    }
    pad_ignore(0, 4);
    player_use_gadget((s32) self);
    if (player_is_creeping() == 0) {
        return;
    }
    self->foot = 0;
    if (self->air == 0xC) {
        self->jump_speed.f[1] -= self->gravity;
        if (self->jump_speed.f[1] < -6.9999996f) {
            self->jump_speed.f[1] = -6.9999996f;
        }
        self->speed.v = self->jump_speed.v;
    }
    mode = self->state;
    if (mode != 7 && mode != 8 && mode != 9) {
        self->unk968 = 0xF;
        self->speed.f[0] *= 0.8f;
        self->speed.f[2] *= 0.8f;
        return;
    }
    if (held != 0) {
        if ((mode == 7 || mode == 8) && self->motion != 0xF && self->motion != 0x12) {
            player_set_motion((s32) self, 0x72, 1, 1, 0.9f);
            player_set_state((s32) self, 9);
            player_hide_gadget(1);
        }
    } else if (mode == 9 && self->ended != 0) {
        player_set_motion((s32) self, 0x73, 1, 0, -0.9f);
        player_hide_gadget(0);
    }
    if (self->motion == 0x73 && self->ended != 0) {
        player_set_state((s32) self, 7);
        player_start_motion((s32) self, 0x10, 0.25f, 3);
        self->unk968 = 0x63;
    }
    if (self->state == 9) {
        self->speed.f[0] = 0.0f;
        self->speed.f[2] = 0.0f;
        return;
    }
    if (self->motion == 0xF) {
        if (self->ended != 0) {
            player_start_motion((s32) self, 0x10, 0.25f, 6);
            player_land_dust((s32) self, 0.6f);
        } else {
            if (vec_x(vec_length(self->speed.v)) > 0.1f) {
                self->unk530 = 1.6f;
            }
            self->speed.f[0] *= 0.2f;
            self->speed.f[2] *= 0.2f;
            player_set_state((s32) self, 7);
            self->lean.v = 0;
        }
    } else if (self->motion == 0x12) {
        player_set_state((s32) self, 7);
        if (self->ended != 0 || (self->frame >= 24.0f && (D_00535940 > 0.0f || D_00535944 > 0.0f || (D_003E01C0[0] & 0xA00)))) {
            player_set_stand((s32) self, 7);
            self->unk968 = 0;
            return;
        }
    } else if (D_00535940 == 0.0f) {
        f32 rest = 1.0f - self->grip;

        self->speed.f[0] *= rest;
        self->speed.f[2] *= rest;
        player_set_state((s32) self, 7);
        if (self->motion == 0x11) {
            player_start_motion((s32) self, 0x10, 0.25f, 0xA);
        }
        self->unk530 = 0.25f;
    } else if (camera_is_free() != 0) {
        self->speed.f[0] = 0.0f;
        self->speed.f[2] = 0.0f;
    } else {
        f32 push = D_00535940;
        f32 limit = self->top_speed * 0.32f;
        f32 y = self->speed.f[1];

        player_set_state((s32) self, 8);
        if (self->motion == 0x10 || self->motion == 0xA5) {
            player_start_motion((s32) self, 0x11, 0.25f, 0xA);
        }
        self->unk530 = float_max(push * 0.9f, 1.0f);
        self->speed.v = vec_add(self->speed.v, vec_scale(vec_scale(vec_normalize(D_004D5310), self->unk388 * push), self->grip));
        if (vec_x(vec_length(self->speed.v)) >= limit) {
            self->speed.v = vec_scale(vec_normalize(self->speed.v), limit);
        }
        self->speed.f[1] = y;
        player_set_way((s32) self, vec_normalize(D_004D5310), 0.104719721f);
        self->unk968 = 0;
    }
    if (!(D_003E01C0[0] & 2) && held == 0) {
s32 wait = (M2C_FIELD((s32) self, s32 *, 0x7D8) != 0 || camera_is_free() != 0) ? 1 : 0xC;

        if (++self->unk968 > wait && self->motion != 0x12) {
            player_land_dust((s32) self, 0.4f);
            player_set_motion((s32) self, 0x12, 1, 0, 1.0f);
        }
    } else {
        self->unk968 = 0;
    }
    if (camera_is_free() == 0 && (D_003E01C0[1] & 0xA00) && (self->state == 7 || self->state == 8)) {
        player_set_state((s32) self, 0xB);
        player_somersault_start((s32) self);
    }
}
