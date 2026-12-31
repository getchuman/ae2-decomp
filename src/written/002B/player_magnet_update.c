#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "messages.h"
#include "game.h"

/* What the functions show of the structures. The names are guesses. */
typedef struct {
    s32 unk0[4];
    VecUnion pos;
} Anchor;

typedef struct {
    u8 pad0[0x48];
    f32 radius;
    u8 pad4C[0x318];
    s32 mode;
    u8 pad368[0x1A8];
    s32 state;
    u8 pad514[0x10];
    f32 frame;
    u8 pad528[0x8];
    union { f32 f; s32 w; } speed;
    u8 pad534[0x4];
    s8 unk538;
    u8 pad539[0x37];
    VecUnion unk570;
    u8 pad580[0x150];
    s128 unk6D0;
    u8 pad6E0[0x60];
    VecUnion unk740;
    u8 pad750[0x84];
    Anchor *anchor;
    u8 pad7D8[0x8];
    VecUnion push;
    u8 pad7F0[0xB0];
    VecUnion pos;
    u8 pad8B0[0x30];
    VecUnion way;
    VecUnion move;
    u8 pad900[0x2B0];
    VecUnion hand;
    u8 padBC0[0x20];
    VecUnion aim;
    u8 padBF0[0x30C];
    s32 wait;
    f32 reach;
    u8 padF04[0x4];
    s32 time;
    s32 hits;
    s32 misses;
    s32 unkF14;
    u8 padF18[0x8];
    VecUnion anchor_pos;
    VecUnion end;
    VecUnion end_way;
    u8 padF50[0x138];
    s32 sounds[4];
} Object;

f32 float_cos(f32);
s32 sound_play(s32);
void sound_stop(s32);
s32 map_find_hulls(s128, f32, s32, s64 *, s32);
s32 func_001D38E8(s128, s128, s128 *, s128 *, s32, s64);
s32 map_hit_line(s128, s128, s128 *, s128 *, s32, s64);
void camera_shake(s32, f32, f32, f32);
void effect_kill(s32);
s32 effect_make(s128, s128);
s32 effect_make_turned(s128, s128, s128, f32);
s32 effect_follow(s32, s32, s32, s32, s128);
s128 speed_add_limited(s128, s128, f32);
void player_set_way(Object *, s128, f32);
s32 player_set_state(Object *, s32);
void player_start_motion(Object *, s32, f32, s32);
void player_set_motion(Object *, s32, s32, s32, f32);
s32 player_fall(Object *, s32, f32, f32);
s32 player_set_stand(Object *, s32);
void player_foot_dust(Object *, f32, f32, f32);
void player_slide_dust(Object *, f32, f32, f32);
void player_vibrate(Object *, s32);
void player_stop_vibration(Object *, s32);
s32 func_002BDDF0(Object *, s128, s128);

extern s8 D_003E0234[];
extern s128 D_004D4120[];
extern s128 D_004D5310[];
extern s128 D_004D5320[];
extern f32 D_004D5960[];
extern s32 D_004D5970[];
extern s128 D_0051F950[], D_0051F960[], D_0051F970[], D_0051F980[];
extern f32 D_00535940;
extern f32 D_00535944;
extern s32 D_005359F8;
extern f32 D_005366D0;
extern f32 D_005366D4;
extern VecUnion D_005DFC00[], D_005DFC10[], D_005DFC20[], D_005DFC30[];

static inline void stop_sounds(Object *self) {
    sound_stop(self->sounds[0]);
    self->sounds[0] = -1;
    sound_stop(self->sounds[1]);
    self->sounds[1] = -1;
    sound_stop(self->sounds[2]);
    self->sounds[2] = -1;
    sound_stop(self->sounds[3]);
    self->sounds[3] = -1;
}

/* Message 16 with a vector. */
static inline void send_message_16(s32 who, s128 value) {
    script_begin();
    script_push(value);
    SCRIPT_RECEIVER(who)(who, 16, (s128) 0);
    script_end();
}

static inline void set_move(Object *self, f32 x, f32 z) {
    self->move.f[0] = x;
    self->move.f[2] = z;
}

/* The object on its line (modes 0x21 to 0x24): looks for the end of the line, pulls or swings the object and shows the line. */
void player_magnet_update(Object *self) {
    VecUnion hit, normal, at, turn;
    f32 distance = 99999.891f;
    s32 blocked, kind;

    if (D_00535944 == 0.0f && (self->mode == 0x21 || self->mode == 0x23 || self->mode == 0x22 || self->mode == 0x24)) {
        if (self->mode == 0x24 || self->mode == 0x22) {
            sound_play(0x8B4);
        }
        player_set_stand(self, 0xA);
        self->end_way.v = 0;
        stop_sounds(self);
        return;
    }
    if (self->time > 0 && vec_is_nonzero(self->end_way.v)) {
        s128 way;

        D_005DFC20[0].v = self->end.v;
        way = vec_with_y(vec_sub(D_005DFC20[0].v, self->hand.v), 0.0f);
        if (vec_x(vec_length(way)) > 55.0f) {
            D_005DFC20[0].v = vec_add_xyz(self->hand.v, vec_with_length(way, 55.0f));
        }
        D_005DFC30[0].v = self->end_way.v;
        way = vec_sub(self->end.v, self->hand.v);
        D_005366D4 = float_clamp(vec_x(vec_length(way)) * 0.043478262f, 1.0f, 1.7f);
        if (self->time % 24 == 7) {
            effect_follow(effect_make(D_0051F950[0], 0), (s32) D_005DFC20, (s32) D_005DFC30, (s32) &D_005366D4, 0);
        }
        D_005DFC10[0].v = vec_normalize(way);
    }
    if (D_003E0234[0] && self->mode != 0x21 && self->mode != 0x23 && self->mode != 0x22 && self->mode != 0x24) {
        player_set_motion(self, 0xB3, 1, 3, 1.2f);
        player_set_state(self, 0x21);
        self->aim.v = vec_normalize(D_004D5320[0]);
        self->wait = 7;
        self->reach = 0.0f;
        sound_play(0x63);
        sound_play(0x1803);
        player_vibrate(self, 9);
    }
    if (self->state == 0xB3) {
        self->move.f[0] *= 0.9f;
        self->speed.f = 1.2f;
        self->move.f[2] *= 0.9f;
        self->unk570.f[0] *= 0.6f;
        self->unk570.f[2] *= 0.6f;
        self->aim.v = vec_normalize(D_004D5320[0]);
        player_set_way(self, self->aim.v, 0.3490658f);
        if (self->state == 0xB3 && self->frame >= 30.0f) {
            player_start_motion(self, 0xAC, 0.25f, 2);
            self->reach = 0.05f;
            self->unk570.v = 0;
            self->move.f[0] = self->move.f[2] = 0.0f;
            self->time = 0;
            self->hits = 0;
            self->unkF14 = 0;
        }
    }
    blocked = 0;
    if (self->mode >= 0x21 && self->mode <= 0x24 && self->state != 0xB3) {
        blocked = map_hit_line(vec_with_y(self->pos.v, self->hand.f[1]), vec_add(self->hand.v, vec_scale(self->way.v, 55.0f)), &at.v, &turn.v, 3, 0);
        if (D_003B20A0.stage == 0x1C) {
            blocked = 0;
        }
        if (!blocked) {
            self->reach = float_min(self->reach + 0.15f, 1.0f);
        } else {
            s64 things[32];
            f32 near = vec_x(vec_length(vec_with_y(vec_sub(self->hand.v, self->pos.v), 0.0f)));
            f32 far = vec_x(vec_length(vec_with_y(vec_sub(at.v, self->pos.v), 0.0f)));

            self->reach = 0.0f;
            if (blocked == 2 && near < far) {
                self->reach = float_clamp(vec_x(vec_length(vec_with_y(vec_sub(at.v, self->hand.v), 0.0f))) * 0.018181818f, 0.0f, 1.0f);
            }
            at.v = vec_add_xyz(at.v, vec_scale(self->way.v, 2.4999998f));
            if (blocked == 1) {
                at.v = self->hand.v;
            }
            if (map_find_hulls(at.v, 0.009999998f, 0x100, things, 0x20) > 0) {
                blocked = 0;
                if (self->reach == 0.0f) {
                    self->reach = 0.01f;
                }
            } else {
                self->misses++;
            }
        }
    }
    if (self->time == 0) {
        self->hits = 0;
    }
    kind = 0;
    if (self->time > 0 && (blocked == 0 || blocked == 1)) {
        s128 hand = self->hand.v;
        s128 aim, up, high, low;
        u64 id;

        aim = vec_add_xyz(self->end.v, vec_with_length(vec_with_y(vec_sub(self->end.v, hand), 0.0f), self->reach * 11.9999991f + 2.9999998f));
        /* matching device: a loop that runs once, so that this comes before the upper half is taken. */
        do {
            up = prot3w(hand);
        } while (0);
        id = (u32) self;
        /* vec_with_y(aim, y of hand), the upper half first */
        high = pcpyud(aim, aim);
        low = pextlw(low_float(up), aim);
        kind = func_001D38E8(hand, pcpyld(high, low), &hit.v, &normal.v, 0x100, id);
        if (kind == 0) {
            self->misses++;
            if (self->misses >= 12) {
                self->hits = 0;
                if ((self->mode == 0x23 && self->state >= 0xAF) || self->mode == 0x24) {
                    player_set_stand(self, 0xA);
                    stop_sounds(self);
                    return;
                }
            }
        } else if (kind == 1) {
            self->hits++;
            self->end.v = vec_add_xyz(self->hand.v, vec_scale(self->way.v, 0.99999995f));
            if (self->mode == 0x24) {
                self->end.v = vec_add_xyz(self->end.v, self->unk740.v);
            }
            self->end_way.v = vec_scale_xyz(self->way.v, -1.0f);
            self->misses = 0;
        } else if (kind == 2) {
            s32 behind = map_hit_line(vec_add_xyz(hit.v, vec_with_length(normal.v, 5.9999996f)), vec_add_xyz(hit.v, vec_with_length(normal.v, 6.9999996f)), &at.v, &turn.v, 7, 0);

            self->end.v = hit.v;
            self->end_way.v = normal.v;
            if (self->mode == 0x24) {
                self->end.v = vec_add_xyz(self->end.v, self->unk740.v);
            }
            if (!behind) {
                self->misses = 0;
                self->hits++;
            } else {
                self->time = 0;
            }
        }
        distance = vec_x(vec_length(vec_sub(self->end.v, hand)));
        self->reach = float_clamp(distance * 0.018181818f, 0.0f, 1.0f);
    }
    if (self->reach == 0.0f) {
        sound_stop(self->sounds[0]);
        self->sounds[0] = -1;
        if (D_005359F8) {
            effect_kill(D_005359F8);
            D_005359F8 = 0;
        }
    }
    if (self->mode == 0x24) {
        f32 facing = vec_x(vec_dot(D_004D5310[0], self->way.v));

        self->move.v = 0;
        self->reach = 0.0f;
        if (self->misses >= 15 || (self->time == 0 && self->hits == 0)) {
            player_set_stand(self, 0xA);
            return;
        }
        if (kind == 2) {
            func_002BDDF0(self, hit.v, normal.v);
        }
        if (self->mode == 0x24) {
            if (self->anchor && self->unkF14 && self->unk538 && D_00535940 > 0.0f && facing < 0.0f) {
                player_start_motion(self, 0xB5, 1.4f, 8);
                player_set_state(self, 0x22);
                self->anchor_pos.v = self->anchor->pos.v;
                self->push.v = 0;
            }
            if (map_hit_line(self->pos.v, vec_add(self->pos.v, vec_set(0.0f, 16.249999f, 0.0f, 0.0f)), &at.v, &turn.v, 7, (u32) self)) {
                self->unk740.w[1] = 0;
            }
        }
    } else if (self->mode == 0x22) {
        s32 ground = map_hit_line(vec_add(self->pos.v, vec_only_y(8.1249991f)), vec_add(self->pos.v, vec_only_y(-5.9999996f)), &at.v, &turn.v, 7, (u32) self);

        if (ground == 2) {
            self->pos.f[1] = at.f[1];
        } else if (ground == 0) {
            player_fall(self, 1, 0.0f, 0.0f);
            return;
        }
        if (D_00535940 == 0.0f) {
            player_start_motion(self, 0xAE, 0.25f, 6);
        } else {
            player_start_motion(self, 0xB5, 1.6f, 8);
        }
        if (self->state == 0xB5) {
            f32 pull = 0.0f;

            if (self->frame >= 22.0f && self->frame < 43.0f) {
                pull = float_abs(float_cos((self->frame - 22.0f) * 3.1415926f * 0.023255814f - 1.5707963f)) * 1.2f;
            }
            self->push.v = vec_scale(self->way.v, -pull);
            if (pull > 0.0f && D_003B20A0.frame % 10 == 0) {
                player_foot_dust(self, 0.8f, 0.8f, 1.0f);
                player_slide_dust(self, 0.8f, 0.8f, 0.8f);
                camera_shake(0x18, 0.2f, 8.9f, 0.1f);
            }
            if (pull > 0.0f) {
                if (self->sounds[3] < 0) {
                    self->sounds[3] = sound_play(0x291);
                }
            } else {
                sound_stop(self->sounds[3]);
                self->sounds[3] = -1;
            }
        } else {
            self->push.v = 0;
            sound_stop(self->sounds[3]);
            self->sounds[3] = -1;
        }
        if (self->anchor) {
            s128 moved = vec_sub(self->anchor->pos.v, self->anchor_pos.v);
            s128 from;

            set_move(self, low_float(moved), low_float(pcpyud_a0(moved)));
            from = vec_add_xyz(self->pos.v, D_004D4120[1]);
            if (map_hit_line(vec_add(from, vec_scale(self->way.v, 2.9999998f)), vec_add(from, vec_scale(self->way.v, -6.9999996f)), &at.v, &turn.v, 7, 0)) {
                self->push.v = 0;
                self->move.f[0] = self->move.f[2] = 0.0f;
            }
            self->anchor_pos.v = self->anchor->pos.v;
            if (self->anchor) {
                send_message_16((s32) self->anchor, self->push.v);
            }
        }
    } else if (self->state == 0xB2) {
        if (self->frame > 40.0f) {
            if (self->misses >= 6) {
                player_set_stand(self, 0xA);
                return;
            }
            self->move.v = speed_add_limited(self->move.v, vec_scale(self->way.v, 1.9999999f), 9.9999991f);
            if ((D_003B20A0.frame & 3) == 0) {
                player_slide_dust(self, 0.5f, 0.5f, 0.7f);
            }
        }
        if (distance < self->radius + 3.9999998f && kind) {
            if (kind == 1) {
                hit.v = self->hand.v;
                normal.v = vec_scale(self->way.v, -1.0f);
            }
            if (self->reach > 0.0f) {
                s128 there = vec_add(hit.v, vec_with_y(0, 4.9999996f));
                s128 back = normal.v;

                func_002BDDF0(self, hit.v, back);
                if (self->mode != 0x24) {
                    return;
                }
                camera_shake(0x26, 0.6f, 8.5f, 5.8f);
                effect_make_turned(D_0051F960[0], there, back, 1.0f);
                sound_play(0x8B5);
                sound_stop(self->sounds[0]);
                self->sounds[0] = -1;
                sound_stop(self->sounds[1]);
                self->sounds[1] = -1;
                sound_stop(self->sounds[2]);
                self->sounds[2] = -1;
                player_stop_vibration(self, 9);
                player_vibrate(self, 0);
            }
        }
    } else if (self->state == 0xAC || self->state == 0xAD) {
        s128 aim = vec_normalize(D_004D5320[0]);
        f32 facing = vec_x(vec_dot(aim, self->aim.v));

        self->move.f[0] *= 0.9f;
        self->move.f[2] *= 0.9f;
        self->unk570.f[0] *= 0.6f;
        self->unk570.f[2] *= 0.6f;
        if (self->hits == 0) {
            self->aim.v = aim;
        }
        if (facing < float_cos(0.008726646f)) {
            player_set_way(self, self->aim.v, 0.26179934f);
            if (self->state != 0xAD) {
                player_start_motion(self, 0xAD, float_min((1.0f - float_abs(facing)) * 500.0f + 1.2f, 3.0f), 2);
            }
        } else if (self->state != 0xAC) {
            player_start_motion(self, 0xAC, 0.25f, 4);
        }
        if (self->reach > 0.0f && self->sounds[0] < 0) {
            self->sounds[0] = sound_play(0x8B0);
        }
        if (kind && self->hits > 0) {
            s64 things[32];
            s32 i;
            s32 count = map_find_hulls(kind == 2 ? hit.v : self->hand.v, 0.009999998f, 0x10, things, 0x20);

            for (i = 0; i < count; i++) {
                s64 thing = things[i];

                send_message_11((s32) thing, thing >> 32, (s32) self, 0x19, hit.v, normal.v);
            }
        }
    } else if (self->mode == 0x23) {
        f32 step;

        if (--self->wait <= 0) {
            if (self->state == 0xB1) {
                player_set_motion(self, 0xB2, 1, 3, 1.0f);
                camera_shake(0x26, 0.6f, 5.5f, 5.8f);
            } else {
                f32 speed = D_004D5960[self->state - 0xAE];

                player_start_motion(self, self->state + 1, speed, (s32) (f32) D_004D5970[self->state - 0xAE]);
                self->wait = (s32) (18.0f / speed);
                camera_shake(0xF, 0.2f, 6.1f, 1.2f);
            }
        }
        step = 0.2f;
        if (self->state == 0xAF) {
            if (self->wait < 9) {
                step = 0.0f;
            }
        } else if (self->state == 0xB0) {
            step = -0.07f;
        } else if (self->state == 0xB1) {
            step = 0.4f;
        } else if (self->state == 0xB2) {
            step = 1.0f;
        }
        self->move.f[0] = self->way.f[0] * step;
        self->move.f[2] = self->way.f[2] * step;
        if ((s32) self->frame == 0) {
            f32 size = random_unit() * 0.1f + 0.3f;

            if (self->state == 0xB1 || self->state == 0xB2) {
                size *= 2.0f;
            }
            effect_follow(effect_make_turned(D_0051F970[0], 0, 0, size), (s32) &self->unk6D0, 0, 0, 0);
            player_slide_dust(self, 0.3f, 0.3f, 0.7f);
            camera_shake(0xF, 0.2f, 6.1f, size * 3.0f);
        }
    }
    if (kind == 1 && self->mode != 0x21 && self->mode != 0x24) {
        self->move.v = vec_with_length(self->way.v, -0.99999995f);
    }
    if (self->time > 0 && (self->mode == 0x21 || self->mode == 0x23)) {
        player_set_way(self, vec_normalize(vec_sub(self->end.v, self->pos.v)), 0.034906582f);
    }
    if (self->reach > 0.0f) {
        if (D_005359F8 == 0) {
            D_005359F8 = effect_follow(effect_make(D_0051F980[0], 0), (s32) D_005DFC00, (s32) D_005DFC10, (s32) &D_005366D0, 0);
        }
        D_005DFC00[0].v = self->hand.v;
        D_005366D0 = self->reach * 1.1f;
        if (self->time == 0 && self->hits == 0) {
            D_005DFC10[0].v = self->way.v;
        }
    } else if (D_005359F8) {
        effect_kill(D_005359F8);
        D_005359F8 = 0;
    }
    D_005DFC10[0].w[3] = 0;
    D_005DFC30[0].w[3] = 0;
}
