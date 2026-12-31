#include "common.h"
#include "vu0.h"
#include "float_minmax.h"
#include "angles.h"
#include "game.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad000[0x364];
    s32 state;
    u8 pad368[0xB];
    s8 unk373;
    u8 pad374[0x98];
    f32 unk40C;
    f32 unk410;
    f32 unk414;
    u8 pad418[0xF8];
    s32 anim;
    u8 pad514[0x10];
    f32 frame;
    u8 pad528[4];
    f32 frames;
    f32 unk530;
    u8 pad534[0x3C];
    VecUnion unk570;
    u8 pad580[0x120];
    VecUnion unk6A0;
    u8 pad6B0[0x230];
    VecUnion direction;
    VecUnion speed;
    u8 pad900[0x7C];
    s32 air;
    u8 pad980[0x170];
    s32 unkAF0;
    u8 padAF4[0x234];
    s8 push;
    u8 padD29[3];
    s32 left;
    s32 used;
    s32 wait;
    f32 unkD38;
    s32 unkD3C;
    u8 padD40[0x10];
    VecUnion lean;
    VecUnion angle;
    VecUnion rate;
    u8 padD80[0x2FC];
    s32 sound;
    s32 sound2;
} Player;

typedef struct {
    u8 pad00[0x76];
    s8 unk76;
    u8 pad77[5];
    s32 unk7C;
} Pad;

f32 float_cos(f32);
s32 sound_play(s32);
void sound_stop(s32);
void effect_end(s32);
s32 effect_make(s128, s128);
s32 effect_make_turned(s128, s128, s128, f32);
void *effect_follow(void *, s32, s32, s32, s128);
s32 player_set_state(s32, s32);
void player_start_motion(s32, s32, f32, s32);
s32 player_set_stand(s32, s32);
s32 player_hoop_exit(s32);
u32 player_attack_next_number(void);

extern Pad D_003E01C0;
extern VecUnion D_004D5320[];
extern VecUnion D_0051F900[], D_0051F910[];
extern VecUnion D_005DFBD0[], D_005DFBE0[], D_005DFBF0[];
extern f32 D_00535940, D_00535944;
extern s32 D_005359F0;
extern f32 D_005366CC;

/* The end of the state: the animation goes back, and both sounds stop. */
static inline void stop(Player *self) {
    player_set_state((s32) self, -1);
    player_set_stand((s32) self, 0xC);
    self->wait = (s32) self->unk414;
    sound_stop(self->sound);
    self->sound = -1;
    sound_stop(self->sound2);
    self->sound2 = -1;
}

/* One frame of an object that swings on the player and spins while the player holds the stick. */
void player_hoop_update(Player *self) {
    VecUnion step;
    s32 held = D_003E01C0.unk7C;
    s32 i;

    if (self->unkAF0 != 0) {
        return;
    }
    step.v = vec_sub(D_005DFBF0[0].v, self->unk6A0.v);
    for (i = 0; i < 2; i++) {
        s32 k = i ? 2 : 0;
        f32 *angle = self->angle.f + k;
        f32 *rate = self->rate.f + k;

        *angle += *rate;
        *rate += step.f[1] * 0.005f;
        *rate = float_clamp(*rate, -0.05235987f, 0.05235987f);
        *angle += *rate;
        *rate *= 0.9f;
        *rate += -*angle * 0.03f;
        *angle = float_clamp(*angle, -0.41887895f, 0.41887895f);
    }
    self->angle.f[1] += self->rate.f[1];
    self->rate.f[1] = self->rate.f[1] * 0.97f + step.f[1] * 0.007f;
    self->rate.f[1] = float_clamp(self->rate.f[1], -0.08f, 0.08f);
    D_005DFBF0[0].v = self->unk6A0.v;
    if (self->left != 0) {
        self->unkD38 = float_min(self->unkD38 + 0.1f, 1.0f);
    } else {
        self->unkD38 *= 0.8f;
        if (self->unkD38 < 0.01f && D_005359F0 != 0) {
            effect_end(D_005359F0);
            D_005359F0 = 0;
        }
    }
    self->lean.f[1] = float_cos((f32) (D_003B20A0.frame * 4 % 360) * 3.1415926f * 0.0055555553f - 1.5707963f) * 0.3f + -0.49999998f;
    if (self->wait != 0) {
        self->wait--;
    }
    if (self->air != 0) {
        player_hoop_exit((s32) self);
        return;
    }
    if (self->left > 0) {
        if (self->sound < 0) {
            self->sound = sound_play(0x850);
        }
        if (self->left % 6 == 0) {
            player_attack_next_number();
        }
        self->left--;
        if (D_00535940 == 0.0f && self->state != 0 && self->state == 0x1C) {
            self->left--;
            self->used = int_max(self->used - 1, 0);
        } else if (held >= 3 && self->used > 0) {
            self->used--;
            self->left++;
        }
        if (self->left <= 0) {
            self->left = 0;
            stop(self);
        }
        self->lean.v = 0;
        self->rate.f[1] = self->push * -0.26179934f;
    }
    if (self->left == 0 && self->state == 0x1C) {
        stop(self);
        return;
    }
    if (self->state == 0x1C || self->unk373) {
        return;
    }
    self->lean.f[0] = D_004D5320[0].f[0] * 1.9999999f;
    self->lean.f[2] = D_004D5320[0].f[2] * 1.9999999f;
    if (D_00535940 > 0.0f) {
        if (self->anim == 0x69) {
            player_set_stand((s32) self, 8);
        }
    } else if (D_00535944 > 0.0f) {
        if (self->anim != 0x69 && self->state == 0) {
            player_start_motion((s32) self, 0x69, 0.0f, 8);
            self->unk530 = 0.0f;
            player_set_state((s32) self, 0x1B);
        }
        if (self->anim == 0x69) {
            f32 to = angle_zx(-D_004D5320[0].f[2], D_004D5320[0].f[0]);
            f32 from = angle_zx(-self->direction.f[2], self->direction.f[0]);
            f32 turn = float_mod(6.2831851f - (from - to), 6.2831851f);

            self->frame = self->frames * turn * 0.15915494f;
            self->speed.f[0] *= 0.8f;
            self->speed.f[2] *= 0.8f;
            self->unk570.f[0] *= 0.9f;
            self->unk570.f[2] *= 0.9f;
            self->unk530 = 0.0f;
            self->push = D_003E01C0.unk76;
            if (self->push == 0) {
                self->push = 1;
            }
            self->rate.f[0] += step.f[0] * 0.03f;
            self->rate.f[2] += step.f[2] * 0.03f;
            self->rate.f[1] += D_003E01C0.unk76 * -0.0052359864f;
        }
        self->unkD3C = 0;
    } else if (self->anim == 0x69) {
        player_set_stand((s32) self, 7);
    }
    if (held < 3 || self->wait != 0 || self->left != 0 || self->state == 7 || self->state == 8) {
        return;
    }
    if (self->anim != 0x69) {
        player_start_motion((s32) self, 6, 1.0f, 5);
    }
    self->left = (s32) self->unk40C;
    self->used = (s32) self->unk410;
    if (D_005359F0 == 0) {
        effect_follow((void *) effect_make_turned(D_0051F900[0].v, 0, 0, 1.0f), (s32) D_005DFBD0, 0, 0, 0);
        D_005359F0 = (s32) effect_follow((void *) effect_make(D_0051F910[0].v, 0), (s32) D_005DFBD0, (s32) D_005DFBE0, (s32) &D_005366CC, 0);
    }
    self->unkD38 = -0.9f;
}
