#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "script_stack.h"
#include "game.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 unk0[0x364];
    s32 state;          /* 0x364 */
    u8 unk368[0xA];
    s8 unk372;
    u8 unk373[0x11];
    f32 top_speed;      /* 0x384 */
    f32 push;           /* 0x388 */
    f32 grip;           /* 0x38C */
    f32 run;            /* 0x390 */
    f32 walk;           /* 0x394 */
    u8 unk398[0x6C];
    f32 boost;          /* 0x404 */
    u8 unk408[0x90];
    u8 slippery;        /* 0x498 */
    u8 unk499[0x77];
    s32 motion;         /* 0x510 */
    u8 unk514[0x10];
    f32 frame;          /* 0x524 */
    f32 unk528;
    f32 last_frame;     /* 0x52C */
    f32 rate;           /* 0x530 */
    u8 unk534[4];
    s8 ended;           /* 0x538 */
    u8 unk539[0x32];
    s8 foot;            /* 0x56B */
    f32 unk56C;
    f32 lean;           /* 0x570 */
    u8 unk574[4];
    f32 tilt;           /* 0x578 */
    u8 unk57C[0x154];
    s128 unk6D0;
    u8 unk6E0[0xF8];
    void *target;       /* 0x7D8 */
    u8 unk7DC[0xC4];
    s128 position;      /* 0x8A0 */
    u8 unk8B0[0x20];
    s128 way;           /* 0x8D0 */
    s128 forward;       /* 0x8E0 */
    VecUnion speed;     /* 0x8F0 */
    u8 unk900[0x44];
    f32 skid;           /* 0x944 */
    f32 unk948;
    s32 unk94C;
    u8 unk950[4];
    s32 pace;           /* 0x954 */
    s32 idle_time;      /* 0x958 */
    s32 walk_time;      /* 0x95C */
    s32 run_time;       /* 0x960 */
    s32 dash_time;      /* 0x964 */
    u8 unk968[0x14];
    s32 unk97C;
    u8 unk980[0x3AC];
    s32 unkD2C;
    u8 unkD30[0xC];
    f32 unkD3C;
    u8 unkD40[0x314];
    s8 stepped;         /* 0x1054 */
    u8 unk1055[0x2B];
    s32 unk1080;
    u8 unk1084[0x3F];
    s8 unk10C3;
} Player;

/* A way to go: until which frame which foot is in front, the first frame for each foot, the frames of the steps. */
typedef struct {
    s32 count;
    struct {
        f32 until;
        u8 foot;
    } phases[6];
    f32 first[2];       /* 0x34 */
    f32 steps[4];       /* 0x3C */
} Pace;

typedef struct {
    u8 unk0[0x10];
    VecUnion stick;     /* 0x10 */
    s128 last_stick;    /* 0x20 */
    u8 unk30[0xC];
    s32 unk3C;
} Pad;

f32 float_cos(f32);
s32 sound_play(s32);
void sound_set_volume(s32, f32);
f32 camera_roll(s32);
f32 camera_set_roll(s32, f32);
void camera_shake(f32, f32, f32, s32);
s32 effect_make_turned(s128, s128, s128, f32);
void *effect_follow(void *, s32, s32, s32, s128);
s32 player_set_state(Player *, s32);
void player_start_motion(Player *, s32, f32, s32);
void player_set_blend_time(Player *, s32);
s32 player_set_run(Player *, s32, f32);
s32 player_check_creep(Player *);
void player_foot_dust(Player *, f32, f32, f32);
void player_slide_dust(Player *, f32, f32, f32);
void player_land_sound(Player *, s32);
void player_set_attack_reach(Player *, f32);
extern Pad D_003E01C0;
extern s128 D_004D5310[];
extern f32 D_004D5330[];
extern Pace D_004D56D8[];
extern s128 D_0051F5B0[], D_0051F5C0[];
extern f32 D_00535940, D_00535948;

s32 player_set_stand(Player *self, s32 state) {
    if (player_set_state(self, 0) == 0) {
        player_set_blend_time(self, state);
        return 0;
    }
    return 1;
}

/* The player on foot: stands, walks, runs or dashes by how far the stick is pushed. */
void player_walk_update(Player *self) {
    s32 slippery = self->slippery != 0;
    f32 push, top_speed, fall;

    if (self->unk97C != 0 || self->state == 0x14 || self->state == 0x16 || self->state == 0xA || self->state == 0x1D
            || self->state == 0x1E || self->state == 0x1F || self->state == 0x20 || self->state == 0x21 || self->state == 0x22
            || self->state == 0x23 || self->state == 0x24 || self->state == 0x25 || self->state == 0x26 || self->state == 0x18
            || self->motion == 0x9C || self->motion == 0x98 || self->motion == 0x99 || player_check_creep(self) != 0
            || self->motion == 0x69) {
        return;
    }
    self->unk948 = 0.1745329f;
    if (self->state == 3 || self->state == 0x1C) {
        f32 limit;
        f32 tilt = self->tilt;
        f32 ease;

        if (self->state == 0x1C) {
            limit = 0.6457718f;
        } else {
            limit = 0.27925265f;
        }
        ease = float_clamp(1.8f - float_abs(D_003E01C0.stick.f[1]), 0.0f, 1.0f);
        tilt += D_003E01C0.stick.f[0] * 0.017453291f;
        self->tilt = float_clamp(tilt * ease, -limit, limit);
        if (self->target != 0) {
            f32 lean = self->lean;
            f32 most = 0.1745329f;
            s32 time = self->dash_time;

            if (time >= 0x40) {
                time = 0;
            }
            self->lean = lean * 0.8f + (float_cos((f32) time * 0.015625f * 3.1415926f - 1.5707963f) + 0.7f) * most * 0.2f;
            self->unk56C = self->unk56C * 0.5f + 2.4999998f;
        } else {
            self->unk56C = self->unk56C * 0.5f + 1.4999999f;
        }
    } else {
        self->lean *= 0.6f;
        self->tilt *= 0.6f;
        self->unk56C = self->unk56C * 0.5f + 1.4999999f;
    }
    push = D_00535940;
    top_speed = self->top_speed;
    fall = self->speed.f[1];
    if (push == 0.0f) {
        if (self->idle_time < 0x400) {
            self->idle_time++;
        }
        self->dash_time = 0;
        self->run_time = 0;
        self->walk_time = 0;
    } else if (push < 0.6f && self->state != 3) {
        if (self->walk_time < 0x400) {
            self->walk_time++;
        }
        self->dash_time = 0;
        self->run_time = 0;
        self->idle_time = 0;
    } else if (push < 0.98f && self->state != 3) {
        if (self->run_time < 0x400) {
            self->run_time++;
        }
        self->dash_time = 0;
        self->walk_time = 0;
        self->idle_time = 0;
    } else {
        if (self->dash_time < 0x400) {
            self->dash_time++;
        }
        self->run_time = 0;
        self->walk_time = 0;
        self->idle_time = 0;
        push = 1.0f;
    }
    if (self->unkD2C == 0) {
        camera_set_roll(-1, camera_roll(-1) * 0.95f);
    }
    if (D_00535940 > 0.0f) {
        if (float_cos(0.034906582f) < D_00535948) {
            if (self->unk94C < 100) {
                self->unk94C++;
            }
        } else {
            self->unk94C = (s32) ((f32) self->unk94C * 0.7f);
        }
    } else {
        self->unk94C = 0;
    }
    if (D_00535940 == 0.0f && self->state != 0x1C) {
        f32 rest = 1.0f - self->grip;
        s32 resting;

        if (rest < 0.8f) {
            rest = 0.8f;
        }
        if (slippery) {
            rest = 0.975f;
        }
        self->dash_time = 0;
        self->run_time = 0;
        self->walk_time = 0;
        self->skid = 0.0f;
        self->speed.f[0] *= rest;
        self->speed.f[2] *= rest;
        if (D_003B20A0.frame % 5 == 0 && vec_x(vec_length(self->speed.v)) > 0.4f) {
            player_foot_dust(self, 1.0f, 1.0f, 1.0f);
        }
        resting = 0;
        if (self->motion == 0xD || self->motion == 0xE || self->motion == 0x65 || self->motion == 0x66 || self->motion == 0x67 || self->motion == 0x68) {
            resting = 1;
        }
        if (resting && self->ended == 0) {
            return;
        }
        if (self->motion == 0xA1 && D_003B20A0.pause == 0 && self->unk372 == 0) {
            return;
        }
        if (slippery && vec_x(vec_length(self->speed.v)) > 0.2f) {
            if (self->motion != 0x13) {
                player_start_motion(self, 0x13, 0.75f, 9);
                self->foot = 0;
            }
        } else if (resting || self->motion == 0x13 || self->motion == 0xC9) {
            player_set_state(self, -1);
        }
        player_set_stand(self, 5);
        return;
    }
    if ((D_003B20A0.pause & 0x18) || self->unk372 != 0) {
        self->state = -1;
        player_set_stand(self, 4);
        return;
    }
    if (self->unkD2C != 0) {
        if (self->unk1080 < 0) {
            self->unk1080 = sound_play(0x852);
        }
        if (push > 0.0f && self->motion != 0x6A && self->unkD3C == 0.0f) {
            if (self->state != 3) {
                player_start_motion(self, 6, 1.0f, 1);
            }
            self->rate = 2.0f;
            self->unkD3C = 1.0f;
            self->unk10C3 = 1;
        }
        self->rate = float_max(push * 1.7f, 1.4f);
        push *= self->boost;
        top_speed *= self->boost;
        self->state = 0x1C;
        self->pace = 3;
        if (push > 0.0f && self->unkD3C > 0.0f) {
            f32 rest = 1.0f - self->unkD3C;
            s32 i;

            self->unkD3C *= 0.885f;
            rest = rest * (rest * rest);
            push *= rest;
            top_speed *= rest;
            if (self->unkD3C < 0.01f) {
                self->unkD3C = 0.0f;
            }
            self->lean = (1.0f - self->unkD3C) * 0.3490658f;
            if (self->unk10C3 != 0 && push > self->boost * 0.6f) {
                for (i = 0; i < 2; i++) {
                    effect_make_turned(D_0051F5B0[0], vec_add(vec_add_xyz(self->position, self->speed.v), vec_set(0.0f, 2.9999998f, 0.0f, 0.0f)), vec_scale_xyz(self->forward, -1.0f), i + 1.5f);
                }
                camera_shake(1.3f, 7.5f, 2.4f, 0x23);
                sound_set_volume(sound_play(0x851), 0.75f);
                sound_play(0x1C5);
                sound_play(0x1C6);
                sound_play(0x1C7);
                player_start_motion(self, 0x6A, 1.7f, 0x14);
                self->unk10C3 = 0;
            }
        }
        if (vec_x(vec_length(self->speed.v)) > 0.2f) {
            if (!(D_003B20A0.frame & 3)) {
                effect_follow((void *) effect_make_turned(D_0051F5C0[0], 0, 0, random_unit() * 0.5f + 0.9f), (s32) &self->unk6D0, 0, 0, vec_only_y(0.99999995f));
            }
            player_slide_dust(self, 0.2f, 0.2f, 1.3f);
        }
        if (self->unkD3C == 0.0f) {
            self->lean *= 0.6f;
        }
        camera_set_roll(-1, float_clamp(camera_roll(-1) + D_004D5330[0] * 0.0008726644f, -0.11344639f, 0.11344639f));
        player_set_attack_reach(self, 4.9999996f);
    } else if (self->dash_time > 0) {
        if (self->state != 3) {
            player_set_run(self, self->motion == 0xD || self->motion == 0xE ? 6 : 4, 2.1f);
        }
        if (self->motion == 7) {
            s128 ahead = vec_with_y(self->forward, 0.0f);
            f32 speed = vec_x(vec_length(vec_with_y(self->speed.v, 0.0f)));
            f32 along = vec_x(vec_dot(D_004D5310[0], vec_normalize(ahead)));

            if (D_00535940 > 0.0f && speed < 0.49999998f && along < float_cos(0.3490658f)) {
                self->speed.f[0] *= 0.8f;
                self->speed.f[2] *= 0.8f;
                push *= 0.6f;
                top_speed *= 0.6f;
            }
            self->rate = 1.5f;
            if (self->motion == 7 && self->ended != 0) {
                player_start_motion(self, 6, push, 0);
            }
            self->pace = 4;
            self->speed.f[0] *= 0.9f;
            self->speed.f[2] *= 0.9f;
        } else if (self->motion == 6) {
            self->pace = 3;
            self->rate = 1.15f;
        }
        self->state = 3;
    } else if (self->run_time >= 4 && self->state != 3) {
        f32 part = float_clamp((push - 0.6f) * 2.631579f, 0.0f, 1.0f);
        f32 rate = float_clamp(part, 0.8f, 1.5f);

        if (self->motion != 5) {
            player_start_motion(self, 5, rate, 10);
            self->frame = D_004D56D8[2].first[self->foot];
        }
        self->rate = rate;
        self->state = 2;
        self->pace = 2;
        push *= self->run;
        top_speed *= self->run * (part * 0.4f + 0.7f);
    } else if (self->walk_time >= 4 && self->state != 3) {
        f32 part = float_clamp(push * push * 3.0f, 0.5f, 1.0f);
        f32 rate = float_clamp(part, 0.5f, 1.0f);

        if (self->motion != 4) {
            player_start_motion(self, 4, rate, 10);
            self->frame = D_004D56D8[1].first[self->foot];
        }
        self->rate = rate;
        self->state = 1;
        self->pace = 1;
        push *= self->walk;
        top_speed *= self->walk * part;
    }
    vec_x(vec_length(vec_with_y(self->speed.v, 0.0f)));
    if (D_00535940 > 0.9f && D_003E01C0.unk3C == 0 && vec_is_nonzero(D_003E01C0.last_stick)) {
        if (vec_x(vec_dot(D_003E01C0.last_stick, D_003E01C0.stick.v)) < float_cos(0.069813163f)) {
            self->skid = float_clamp(self->skid + 0.2f, 0.0f, 1.0f);
        }
        if (self->skid > 0.5f) {
            f32 rest;

            if (!slippery) {
                rest = 0.95f - self->skid * 0.1f;
            } else {
                rest = 1.0f;
            }
            self->speed.f[0] *= rest;
            self->speed.f[2] *= rest;
            if ((s32) self->skid % 5 == 0) {
                player_foot_dust(self, 0.5f, 0.5f, 0.6f);
            }
        }
    }
    self->skid = float_clamp(self->skid - 0.07f, 0.0f, 1.0f);
    if (D_00535940 > 0.0f) {
        self->way = vec_normalize(D_004D5310[0]);
    }
    if (self->pace > 0) {
        s128 more = vec_scale(vec_normalize(D_004D5310[0]), self->push * push);

        self->speed.v = vec_add_xyz(self->speed.v, vec_scale(more, slippery ? 0.4f : self->grip));
    }
    if (vec_x(vec_length(self->speed.v)) >= top_speed) {
        self->speed.v = vec_scale(vec_normalize(self->speed.v), top_speed);
    }
    self->speed.f[1] = fall;
    if (self->pace > 0) {
        s32 count = D_004D56D8[self->pace].count;
        s32 i;

        for (i = 0; i < count; i++) {
            f32 until = D_004D56D8[self->pace].phases[i].until;

            if (until < 0.0f) {
                until = self->last_frame;
            }
            if (self->frame < until) {
                u8 *foot = &D_004D56D8[self->pace].phases[i].foot;

                self->foot = *foot;
                break;
            }
        }
    }
    if (self->pace > 0 && self->state != 0x1B && self->state != 0x1C) {
        s32 step = 0;
        s32 i;

        for (i = 0; i < 4; i++) {
            f32 time = D_004D56D8[self->pace].steps[i];

            if (self->stepped == 0 && self->frame >= time && self->frame < time + self->rate * 1.5f) {
                player_land_sound(self, 0);
                if ((self->motion == 6 || self->motion == 7) && random_unit() < 0.7f) {
                    f32 left = 0.0f;
                    f32 right;

                    if (self->foot == 0) {
                        left = 1.0f;
                    }
                    right = 1.0f - left;
                    player_foot_dust(self, left, right, random_unit() * 0.2f + 0.8f);
                    player_slide_dust(self, left * 0.5f, right * 0.5f, 0.6f);
                }
                step = 1;
                self->stepped = 1;
                break;
            }
        }
        if (step == 0) {
            self->stepped = 0;
        }
    }
}
