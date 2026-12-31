#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "game.h"

/* What the function shows of the player. The names are guesses. */
typedef struct {
    u8 pad0[0x364];
    s32 state;
    u8 pad368[0x1A8];
    s32 motion;
    u8 pad514[0x10];
    f32 unk524;
    u8 pad528[0x10];
    s8 unk538;
    u8 pad539[0x32];
    s8 unk56B;
    u8 pad56C[0x4];
    f32 unk570;
    u8 pad574[0x4];
    f32 unk578;
    u8 pad57C[0x154];
    u8 unk6D0[0x210];
    s128 facing;
    VecUnion speed;
    u8 pad900[0x7C];
    s32 unk97C;
    u8 pad980[0x24];
    f32 unk9A4;
    u8 pad9A8[0x148];
    s32 unkAF0;
    u8 padAF4[0xEC];
    s128 unkBE0;
    u8 padBF0[0x370];
    s128 unkF60;
    s128 unkF70;
    f32 unkF80;
    f32 unkF84;
    f32 unkF88;
    f32 unkF8C;
    f32 unkF90;
    f32 unkF94;
} Player;

extern s8 D_003E0234[];
extern s128 D_004D5320[];
extern s128 D_0051F9B0[];
extern s128 D_0051F9C0[];
extern f32 D_00535944;

s32 sound_play(s32);
s32 map_hit_line(s128, s128, s128 *, s128 *, s32, s64);
s32 effect_make_turned(s128, s128, s128, f32);
void *effect_follow(s32, void *, s32, s32, s128);
void player_set_way(Player *, s128, f32);
s32 player_set_state(Player *, s32);
void player_start_motion(Player *, s32, f32, s32);
void player_set_motion(Player *, s32, s32, s32, f32);
s32 player_fall(Player *, s32, f32, f32);
s32 player_set_stand(Player *, s32);
s32 player_set_creep(Player *, s32);
void player_set_attack_reaches(Player *, f32, f32);
void player_punch_return(Player *);
s32 player_is_creeping(void);
u32 player_attack_next_number(void);
void player_set_face(s32);

/* Swings what the player holds: the longer the stick is held, the further. */
void player_punch_update(Player *self) {
    VecUnion length, hit, normal, pace;
    s32 pressed = 0;
    s32 state;

    if (D_003E0234[0] && D_00535944 >= 0.6f && self->unkF80 == 0.0f) {
        pressed = 1;
    }
    if (D_00535944 == 0.0f) {
        self->unkF70 = 0;
    }
    if (pressed && self->unk97C == 1) {
        self->unkF70 = vec_normalize(D_004D5320[0]);
    }
    if (self->motion >= 13 && self->motion <= 14 && self->unk538) {
        player_start_motion(self, 0xB7, 0.25f, 3);
    }
    if ((pressed && self->unk97C != 1) || (vec_is_nonzero(self->unkF70) && self->unk97C == 2)) {
        if (vec_is_nonzero(self->unkF70)) {
            self->unkBE0 = self->unkF70;
        } else {
            self->unkBE0 = vec_normalize(D_004D5320[0]);
        }
        self->unkF70 = 0;
        if (self->unk97C == 0) {
            if (player_is_creeping()) {
                player_set_motion(self, 0xBB, 1, 2, 1.0f);
                state = 0x26;
                self->unkBE0 = self->facing;
            } else {
                s32 motion = !self->unk56B ? 0xB9 : 0xBA;
                player_set_motion(self, motion, 1, 2, 1.4f);
                state = 0x25;
            }
        } else {
            player_set_motion(self, 0xBC, 1, 5, 1.0f);
            self->unk524 += 2.0f;
            state = 0x25;
        }
        player_set_state(self, state);
        self->unkF80 = 0.01f;
        self->unkF84 = 0.0005f;
        self->unkF88 = 0.6f;
        self->unkF8C = 0.0f;
        self->unkF94 = 1.0f;
        self->unkF90 = 1.0f;
        length.v = vec_length(vec_with_y(self->speed.v, 0.0f));
        self->unk570 = float_clamp(length.f[0] * 0.6666667f, 0.2f, 1.0f) * -0.24434606f;
        player_set_face(3);
        player_attack_next_number();
        sound_play(0x880);
    }
    if (self->unk538) {
        if (self->motion == 0xB9) {
            player_start_motion(self, 0xB7, 0.25f, 2);
        } else if (self->motion == 0xBA) {
            player_start_motion(self, 0xB8, 0.25f, 2);
        } else if (self->motion == 0xBB) {
            player_set_creep(self, 2);
            self->state = 0x26;
        }
        player_set_face(0);
    }
    if (D_00535944 == 0.0f && (self->state == 0x25 || self->state == 0x26) && (self->unkF80 == 0.0f || self->unkF80 >= 1.0f)) {
        if (self->unkF80 >= 1.0f) {
            self->unkF80 = 0.99f;
            self->unkF84 = -0.05f;
            self->unkF88 = 0.2f;
            self->unkF8C = 0.0f;
        }
        if (self->motion == 0xBC) {
            self->state = -1;
            player_fall(self, 1, 1.0f, self->unk9A4);
            player_set_motion(self, 10, 1, 0, 0.5f);
            self->unk524 = 10.0f;
        } else if (self->state == 0x26) {
            player_set_creep(self, 2);
        } else {
            player_set_stand(self, 5);
        }
        player_set_face(0);
    }
    if (self->unkF80 > 0.0f && self->unkF84 > 0.0f) {
        if (self->unkAF0 == 0) {
            if (self->unkF80 > 0.01f) {
                s128 to = vec_add_xyz(self->unkF60, vec_scale_xyz(self->facing, self->unkF80 * 0.9f * 30.0f));
                s128 from = vec_sub(to, vec_scale(self->facing, 3.9999998f));
                s32 kind = map_hit_line(from, to, &hit.v, &normal.v, 7, 0);

                if (kind == 1) {
                    hit.v = to;
                }
                if (kind) {
                    player_punch_return(self);
                    effect_make_turned(D_0051F9B0[0], vec_scale_xyz(vec_add_xyz(hit.v, from), 0.5f), vec_scale(self->facing, -1.0f), 1.8f);
                    sound_play(0x1C5);
                    return;
                }
            }
            self->unkF94 += self->unkF84 * 2.0f;
            if (self->unkF94 >= 2.0f) {
                self->unkF94 = 2.0f;
            }
            self->unkF80 += self->unkF84;
            if (self->unkF80 >= 1.0f) {
                self->unkF80 = 1.0f;
                self->unkF84 = 0.001f;
                self->unkF88 *= 0.95f;
                self->unkF8C = float_mod(self->unkF8C + 0.5235987f, 6.2831851f);
            }
            self->unkF84 *= 2.0f;
            if (self->unkF84 > 0.3f) {
                self->unkF84 = 0.3f;
            }
            player_set_way(self, self->unkBE0, 0.3490658f);
            if (self->unkF88 > 0.52f) {
                player_set_attack_reaches(self, self->unkF94 * 3.4999998f, self->unkF94 * 3.4999998f);
            }
        }
    } else if (self->unkF80 > 0.0f && self->unkF84 < 0.0f) {
        if (self->unkF90 >= 1.0f) {
            self->unkF94 *= 0.98f;
            if (self->unkF94 <= 1.0f) {
                self->unkF94 = 1.0f;
            }
        }
        self->unkF80 += self->unkF84;
        if (self->unkF80 <= 0.0f) {
            self->unkF80 = 0.0f;
            self->unkF84 = -0.001f;
            self->unkF88 = 0.0f;
            self->unkF8C = float_mod(self->unkF8C + 6.2831851f - 0.5235987f, 6.2831851f);
            self->unkF90 = 1.0f;
            self->unkF94 = 1.0f;
        }
        self->unkF84 *= 2.0f;
    }
    self->unkF90 = float_min(self->unkF90 + 0.06f, 1.0f);
    if (self->unkF80 > 0.0f) {
        if (self->unk97C == 0) {
            self->speed.v = vec_scale(self->speed.v, 0.93f);
            if (D_003B20A0.frame % 5 == 0) {
                pace.v = vec_length(self->speed.v);
                if (pace.f[0] > 0.4f) {
                    effect_follow(effect_make_turned(D_0051F9C0[0], 0, 0, 0.38f), self->unk6D0, 0, 0, 0);
                }
            }
        }
        self->unk570 *= 0.9f;
        self->unk578 *= 0.8f;
    }
}
