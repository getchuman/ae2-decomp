#include "common.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x364];
    s32 state;
    u8 pad368[0x4];
    s32 pad_number;
    u8 pad370[0x28];
    f32 gravity;
    f32 unk39C;
    u8 pad3A0[0x4];
    f32 unk3A4;
    f32 unk3A8;
    f32 unk3AC;
    f32 unk3B0;
    f32 unk3B4;
    f32 unk3B8;
    f32 unk3BC;
    f32 unk3C0;
    u8 pad3C4[0x80];
    f32 unk444;
    u8 pad448[0xC8];
    s32 motion;
    u8 pad514[0x10];
    f32 frame;
    u8 pad528[0x8];
    f32 unk530;
    u8 pad534[0x5];
    s8 unk539;
    u8 pad53A[0x32];
    f32 unk56C;
    VecUnion unk570;
    u8 pad580[0x2C0];
    VecUnion unk840;
    u8 pad850[0x1D];
    s8 unk86D;
    u8 pad86E[0x32];
    VecUnion place;
    u8 pad8B0[0x20];
    VecUnion unk8D0;
    VecUnion facing;
    VecUnion speed;
    u8 pad900[0x48];
    f32 unk948;
    u8 pad94C[0x4];
    s32 unk950;
    u8 pad954[0x18];
    s32 shake_time;
    s32 shake_held;
    s32 shake_seen;
    u8 pad978[0x4];
    s32 jump;
    s32 unk980;
    u8 pad984;
    s8 unk985;
    u8 pad986[0xA];
    VecUnion unk990;
    VecUnion jump_speed;
    VecUnion jump_from;
    VecUnion unk9C0;
    u8 pad9D0[0x10];
    s8 unk9E0;
    s8 unk9E1;
    u8 pad9E2[0x26];
    f32 unkA08;
    u8 padA0C[0x320];
    s32 unkD2C;
    u8 padD30[0x198];
    f32 unkEC8;
} Player;

/* The buttons of a pad: both words can also be read as one. */
typedef struct {
    union {
        struct {
            s32 now;
            s32 pressed;
        } word;
        s64 both;
    } buttons;
    u8 pad8[0x88];
} Input;

extern f32 D_00535940;
extern Input D_003E01C0[];
extern VecUnion D_004D5310[];
extern s128 D_0051F560[];

s32 sound_play(s32);
s32 camera_is_free(void);
s32 effect_make(s128, s128);
s128 speed_add_limited(s128, s128, f32);
void player_set_way(Player *, s128, f32);
s32 player_set_state(Player *, s32);
void player_set_motion(Player *, s32, s32, s32, f32);
s32 player_jump(Player *, s32);
s32 player_hip_attack_start(Player *);
void player_land_dust(Player *, f32);
void player_slide_dust(Player *, f32, f32, f32);
void player_land_sound(Player *, s32);

/* The jump of the player: its start, the second jump, the way through the air and the dive. */
void player_check_jump(Player *self) {
    VecUnion length, way, along;
    s32 motion;
    s32 standing;

    if (self->unk539 != 0) {
        return;
    }
    if (self->jump == 8 && self->state != 0xB) {
        self->jump = 0;
    }
    motion = self->motion;
    standing = motion == 6 || motion == 7;
    if (!standing && motion != 8) {
        self->shake_time = 0;
        self->shake_held = 0;
        self->shake_seen = 0;
    } else {
        if (self->unkD2C == 0) {
            s32 right_pressed = (D_003E01C0[0].buttons.word.pressed >> 11) & 1;
            s32 left_pressed = (D_003E01C0[0].buttons.word.pressed >> 9) & 1;
            s32 right = (D_003E01C0[0].buttons.word.now >> 11) & 1;
            s32 left = (D_003E01C0[0].buttons.word.now >> 9) & 1;
            s32 held = self->shake_held;
            s32 right_changed = 0;
            s32 left_changed = 0;

            if (self->shake_time == 0 && held == 0 && (right_pressed || left_pressed) && standing) {
                self->shake_held = 0;
                self->shake_time = 3;
                self->shake_seen = 0;
            }
            if (self->shake_time > 0) {
                if (((held & 1) && !right) || (!(held & 1) && right)) {
                    right_changed = 1;
                }
                if (((held & 2) && !left) || (!(held & 2) && left)) {
                    left_changed = 1;
                }
                self->shake_held = right | (left << 1);
                self->shake_seen |= right_changed | (left_changed << 1);
                if (self->shake_seen == 3 && (standing || motion == 8) && motion != 0x98 && motion != 0x99) {
                    self->shake_time = 0;
                    self->shake_held = 0;
                    self->shake_seen = 0;
                    if (player_set_state(self, 0xA) == 0) {
                        return;
                    }
                }
            } else {
                self->shake_held = right | (left << 1);
            }
        }
    }
    if ((D_003E01C0[self->pad_number].buttons.word.pressed & 0xA00) && self->state != 0x16 && self->state != 0x14 && self->state != 0x25
        && self->state != 0x26 && self->motion != 0x98 && self->motion != 0x99 && camera_is_free() == 0) {
        s32 second = 2; /* matching device: the game loads the 2 before it tests for 0. */

        if (self->jump == 0) {
            player_jump(self, 1);
            player_land_sound(self, 1);
            self->unkEC8 = 0.0f;
            if (self->unk86D == 0) {
                self->unk9C0.v = vec_normalize(vec_with_y(self->unk840.v, self->unkEC8));
                self->jump_speed.f[0] = self->unk840.f[0] * 0.8f;
                self->jump_speed.f[2] = self->unk840.f[2] * 0.8f;
            }
            if (self->unk950 != 0) {
                self->unk950 = 1;
            }
        } else if (self->jump == second) {
            f32 height = self->place.f[1] - self->jump_from.f[1];

            if ((self->jump_speed.f[1] >= 0.0f && height >= self->unk3BC) || (self->jump_speed.f[1] < 0.0f && height >= self->unk3C0)) {
                player_set_state(self, 5);
                self->unk980 = self->jump = 3;
                if (D_00535940 > 0.0f) {
                    self->jump_speed.v = vec_scale(self->jump_speed.v, D_00535940 * self->unk3B0);
                    self->unk8D0.v = vec_normalize(self->jump_speed.v);
                } else {
                    self->jump_speed.f[0] *= 0.5f;
                    self->jump_speed.f[2] *= 0.5f;
                    length.v = vec_length(vec_with_y(self->jump_speed.v, 0.0f));
                    self->unk8D0.v = length.f[0] == 0.0f ? self->facing.v : vec_normalize(self->jump_speed.v);
                }
                way.v = vec_length(self->unk8D0.v);
                if (way.f[0] == 0.0f) {
                    self->unk8D0.v = self->facing.v;
                }
                self->jump_speed.f[1] = self->unk3AC;
                player_set_motion(self, 0xB, 1, 0, 1.0f);
                self->unk9E0 = 0;
                self->unk9E1 = 0;
                player_land_dust(self, 0.2f);
                sound_play(0x1802);
            }
        }
    }
    if (self->jump == 0) {
        self->unk980 = 0;
        return;
    }
    switch (self->jump) {
    case 0:
        self->unk980 = 0;
        break;
    case 1:
        self->speed.f[0] *= 0.8f;
        self->speed.f[2] *= 0.8f;
        self->speed.f[1] = 0.0f;
        if (self->frame >= 4.0f) {
            player_set_state(self, 4);
            self->jump = 2;
            self->speed.v = self->jump_speed.v;
            if (self->jump_speed.f[0] == 0.0f && self->jump_speed.f[2] == 0.0f) {
                player_set_motion(self, 9, 1, 0, 1.0f);
            } else {
                player_set_motion(self, 0xA, 1, 0, 1.0f);
            }
            player_land_dust(self, 0.2f);
            player_slide_dust(self, 0.5f, 0.5f, 0.7f);
            self->shake_time = 0;
        }
        break;
    case 2:
        if (self->jump_speed.f[1] >= self->unk39C - 0.74999995f && self->jump_speed.f[1] < self->unk39C - 0.2f
            && !(D_003E01C0[0].buttons.both & 0xA00)) {
            self->jump_speed.f[0] *= 0.9f;
            self->jump_speed.f[2] *= 0.9f;
            self->jump_speed.f[1] *= 0.8f;
        }
        /* fallthrough */
    case 3:
    case 7:
    case 0xC: {
        f32 gravity = self->gravity;

        if (self->jump == 3) {
            if (self->motion == 0xB && self->frame < 8.5f) {
                s32 frame = self->frame;

                self->place.f[0] -= self->jump_speed.f[0] * 0.7f;
                self->place.f[1] -= self->jump_speed.f[1] * 0.9f;
                self->place.f[2] -= self->jump_speed.f[2] * 0.7f;
                /* Never true: the frame is below 8.5 here. */
                if (frame == 9) {
                    effect_make(D_0051F560[0], vec_add(self->place.v, vec_set(0.0f, 6.4999996f, 0.0f, 0.0f)));
                    player_slide_dust(self, 0.3f, 0.3f, 0.6f);
                }
            } else {
                gravity += PER_FRAME(0.059999992f);
                if (float_abs(self->jump_speed.f[1]) < 0.4f) {
                    gravity *= 0.24f;
                }
                self->jump_speed.f[1] -= gravity;
                if (self->state != 0x14 && self->state != 0x16) {
                    self->unk530 = 0.7f;
                }
            }
        } else {
            if (self->jump == 2 || self->jump == 7) {
                gravity += PER_FRAME(0.08999999f);
                if (float_abs(self->jump_speed.f[1]) < 0.4f) {
                    gravity *= 0.23f;
                }
            }
            self->jump_speed.f[1] -= gravity;
        }
        if (self->jump_speed.f[1] < -PER_FRAME(5.9999996f)) {
            self->jump_speed.f[1] = -PER_FRAME(5.9999996f);
        }
        self->speed.v = self->jump_speed.v;
        break;
    }
    }
    if (self->jump == 3 && self->frame < 12.0f) {
        self->unk948 = 0.1745329f;
    } else if (self->jump == 7) {
        self->unk948 = 0.1745329f;
    } else {
        self->unk948 = 0.052359861f;
    }
    self->unkA08 *= 0.7f;
    if (self->unkA08 < 0.1f) {
        self->unkA08 = 0.0f;
    }
    if (D_00535940 > 0.0f && (self->jump == 2 || self->jump == 3 || self->jump == 0xC || self->jump == 7)) {
        f32 power = self->jump == 2 ? self->unk3A8 : self->unk3B8;
        f32 limit = self->jump == 2 ? self->unk3A4 : self->unk3B4;

        if (self->jump == 7) {
            power = 0.3f;
            limit = 0.99999995f;
        }
        self->jump_speed.v =
            speed_add_limited(self->jump_speed.v, vec_set(D_004D5310[0].f[0] * power, 0.0f, D_004D5310[0].f[2] * power, 0.0f), limit);
        self->unk8D0.v = vec_normalize(D_004D5310[0].v);
    }
    if (self->unk985 != 0) {
        player_set_way(self, vec_scale(self->unk990.v, -1.0f), 0.3490658f);
    }
    if (vec_is_nonzero(self->unk9C0.v)) {
        along.v = vec_dot(vec_normalize(vec_with_y(self->jump_speed.v, 0.0f)), self->unk9C0.v);
        if (along.f[0] < 0.0f) {
            self->jump_speed.f[0] *= -0.3f;
            self->jump_speed.f[2] *= -0.3f;
            self->speed.f[0] = self->jump_speed.f[0];
            self->speed.f[2] = self->jump_speed.f[2];
        }
    }
    self->unk56C = 6.9999996f;
    self->unk570.f[0] *= 0.96f;
    self->unk570.f[2] *= 0.96f;
    if ((D_003E01C0[0].buttons.word.pressed & 2) && D_00535940 <= self->unk444 && (self->state == 4 || self->state == 5 || self->state == 6)) {
        s32 high = 1;

        if (self->jump != 0xC && self->place.f[1] - self->jump_from.f[1] < self->unk3BC) {
            high = 0;
        }
        if (high) {
            player_set_state(self, 0xC);
            player_hip_attack_start(self);
        }
    }
}
