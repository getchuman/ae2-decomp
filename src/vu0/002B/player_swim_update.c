#include "common.h"
#include "float_minmax.h"
#include "mmi.h"
#include "script_stack.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "game.h"
#include "version.h"

/* The names and types are guesses. */
typedef struct {
    s128 row[4];
} Mtx;

typedef struct {
    /* 0x0000 */ u8 pad0[0x364];
    /* 0x0364 */ s32 unk364;
    /* 0x0368 */ u8 pad368[0x5C];
    /* 0x03C4 */ f32 unk3C4;
    /* 0x03C8 */ f32 unk3C8;
    /* 0x03CC */ f32 unk3CC;
    /* 0x03D0 */ u8 pad3D0[0xD3];
    /* 0x04A3 */ u8 unk4A3;
    /* 0x04A4 */ u8 pad4A4[0x34];
    /* 0x04D8 */ s32 water;
    /* 0x04DC */ u8 pad4DC[0x34];
    /* 0x0510 */ s32 motion;
    /* 0x0514 */ u8 pad514[0x10];
    /* 0x0524 */ f32 unk524;
    /* 0x0528 */ u8 pad528[0x8];
    /* 0x0530 */ f32 unk530;
    /* 0x0534 */ u8 pad534[0x4];
    /* 0x0538 */ s8 unk538;
    /* 0x0539 */ u8 pad539[0x37];
    /* 0x0570 */ VecUnion unk570;
    /* 0x0580 */ u8 pad580[0x110];
    /* 0x0690 */ s128 unk690;
    /* 0x06A0 */ u8 pad6A0[0x10];
    /* 0x06B0 */ s128 unk6B0;
    /* 0x06C0 */ s128 unk6C0;
    /* 0x06D0 */ u8 pad6D0[0x1D0];
    /* 0x08A0 */ VecUnion position;
    /* 0x08B0 */ u8 pad8B0[0x20];
    /* 0x08D0 */ s128 unk8D0;
    /* 0x08E0 */ s128 facing;
    /* 0x08F0 */ VecUnion speed;
    /* 0x0900 */ s128 unk900;
    /* 0x0910 */ u8 pad910[0x38];
    /* 0x0948 */ f32 unk948;
    /* 0x094C */ u8 pad94C[0x18];
    /* 0x0964 */ s32 unk964;
    /* 0x0968 */ u8 pad968[0x9C];
    /* 0x0A04 */ s8 unkA04;
    /* 0x0A05 */ s8 unkA05;
    /* 0x0A06 */ u8 padA06[0x2];
    /* 0x0A08 */ f32 unkA08;
    /* 0x0A0C */ f32 unkA0C;
    /* 0x0A10 */ f32 unkA10;
    /* 0x0A14 */ s32 unkA14;
    /* 0x0A18 */ s32 unkA18;
    /* 0x0A1C */ s32 unkA1C;
    /* 0x0A20 */ f32 unkA20;
    /* 0x0A24 */ u8 padA24[0xC];
    /* 0x0A30 */ VecUnion unkA30;
    /* 0x0A40 */ f32 unkA40;
    /* 0x0A44 */ u8 padA44[0x14C];
    /* 0x0B90 */ s128 unkB90[2];
    /* 0x0BB0 */ s128 unkBB0;
    /* 0x0BC0 */ u8 padBC0[0x424];
    /* 0x0FE4 */ s32 unkFE4;
    /* 0x0FE8 */ s32 unkFE8;
    /* 0x0FEC */ u8 padFEC[0x74];
    /* 0x1060 */ s32 unk1060;
    /* 0x1064 */ s32 unk1064;
    /* 0x1068 */ u8 pad1068[0x18];
    /* 0x1080 */ s32 unk1080;
} Actor;

typedef struct {
    /* 0x00 */ s32 held;
    /* 0x04 */ s32 pressed;
    /* 0x08 */ u8 pad8[0x4C];
    /* 0x54 */ f32 side;
} Pad;

extern Pad D_003E01C0;
extern s128 D_004D5310;
extern ScriptValue D_0051F600;
extern ScriptValue D_0051F610;
extern ScriptValue D_0051F620;
extern ScriptValue D_0051F630;
extern ScriptValue D_0051F640;
extern ScriptValue D_0051F650;
extern ScriptValue D_0051F660;
extern ScriptValue D_0051F670;
extern ScriptValue D_0051F680;
extern f32 D_00535940;
extern f32 D_00535944;
extern f32 D_005366B8;
extern f32 D_005366BC;
extern f32 D_005366C0;

Sprite *sprite_new(s32);
void func_0019A6E0(s32, f32);
f32 float_cos(f32);
s32 sound_play(s32);
void sound_stop(s32);
void sound_set_volume(s32, f32);
void mat_turn_x(void *, f32);
void mat_turn_y(void *, f32);
void mat_face(void *, s128);
s128 func_001DB9F8(s32);
s128 func_001DBA18(s32);
void camera_look_around(s32, Actor *);
s32 func_00270BE0(s32, Actor *);
s32 camera_is_free(void);
s32 func_002711F0(void);
void *effect_make(s128, s128);
void *effect_make_turned(s128, s128, s128, f32);
void *effect_follow(void *, void *, s32, s32, s128);
void *effect_set_floor(void *, f32);
s128 shot_make(s128, s128, s128, s32, s128);
s32 shot_exists(s32);
void player_set_way(Actor *, s128, f32);
s32 player_set_state(Actor *, s32);
void player_start_motion(Actor *, s32, f32, s32);
void player_set_motion(Actor *, s32, s32, s32, f32);
void player_die(Actor *, s32);
s32 player_jump(Actor *, s32);
void player_swim_start(Actor *);
void player_gadget_enter(void);
void player_set_face(s32);

/* Warns when little air is left. */
static inline void warn(Actor *self) {
    f32 alpha;

    if (self->unkA40 <= 0.4f) {
        /* The game tests this a second time. */
        if (self->unkA40 <= 0.4f && self->unkA18 > 0) {
            if (self->unkA18 < 5) {
                alpha = self->unkA18 * 0.2f;
            } else if (self->unkA18 < 10) {
                alpha = 1.0f - (self->unkA18 - 5) * 0.2f;
            } else {
                alpha = 0.0f;
            }
            if (alpha > 0.0f) {
                Sprite *sprite = sprite_new(0);

                sprite->unk4 = 1;
                sprite->unk8 = 0xC6;
                sprite->unkC = -1;
                set_colors(sprite, vec_set(200.0f, 40.0f, 90.0f, alpha * 15.0f));
                sprite->unk70 = 0x48;
                /* As unions: the game reads unkC4 only after it has written unk10. */
                ((VecUnion *) &sprite->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
                ((VecUnion *) &sprite->unk10)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
                ((VecUnion *) &sprite->unk30)->v = vec_set(1.0f / D_003B20A0.width_ratio, 1.0f, 0.0f, 0.0f);
            }
        }
        if (--self->unkA18 <= 0) {
            sound_play(0x8D6);
            self->unkA18 = self->unkA40 * 100.0f + 10.0f;
        }
    } else {
        self->unkA18 = 5;
    }
}

/* Moves the actor while it swims. */
void player_swim_update(Actor *self) {
    s32 water;
    s32 leaves;
    s32 dives;
    s32 floats;
    f32 forward;
    f32 side;
    f32 blend;
    f32 air;

    blend = 0.05f;
    leaves = 0;
    if (D_003B20A0.pause & 0x18) {
        self->unk530 = 0.0f;
        self->unk900 = (s128) 0;
        self->speed.v = (s128) 0;
        return;
    }
    if (self->motion == 0xC7) {
        self->speed.v = vec_scale(self->speed.v, 0.9f);
        if (self->unkA20 < self->position.f[1]) {
            self->position.f[1] = self->unkA20;
        }
        if (self->unk538 == 0) {
            return;
        }
        player_start_motion(self, 0xBF, 0.5f, 5);
        player_set_face(0);
    }
    water = self->water;
    forward = D_00535944;
    if (water == 0) {
        leaves = 1;
    } else {
        D_005366B8 = low_float(prot3w(func_001DBA18(water)));
        D_005366BC = low_float(prot3w(func_001DB9F8(water))) - D_005366B8 * 0.5f;
        D_005366C0 = D_005366BC + D_005366B8;
        self->unkA20 = D_005366C0;
    }
    if (camera_is_free()) {
        camera_look_around(0, self);
    }
    if (func_002711F0()) {
        func_00270BE0(0, self);
    }
    side = self->unk3C8 != 0.0f ? -1.0f : 1.0f;
    side *= D_003E01C0.side;
    dives = 0;
    if (self->position.f[1] < D_005366C0 - 4.9999996f && (D_003E01C0.held & 0xA00)) {
        dives = self->motion != 0xC0;
    }
    if ((D_003E01C0.held & 0xA00) && side > 0.0f) {
        forward = 0.0f;
        side = 0.0f;
    }
    self->unkA04 = 1;
    if (self->unk4A3 == 1) {
        player_swim_start(self);
    }
    if ((D_003E01C0.pressed & 0xA00) && water != 0 && D_005366C0 + -5.4999991f <= self->position.f[1] + self->speed.f[1] + 0.10f && self->unkA08 == 0.0f) {
        leaves = 1;
    }
    if (water != 0 && D_005366C0 - 0.49999998f <= self->position.f[1] + self->speed.f[1] && self->unkA08 == 0.0f) {
        if (D_00535940 == 0.0f && forward == 0.0f) {
            if (self->motion == 0xBD || self->motion == 0xBE) {
                player_set_motion(self, 0xC0, 1, 2, 0.6f);
                sound_play(0x45);
            }
            if (self->motion == 0xC0 && self->unk538 != 0) {
                player_start_motion(self, 0xBF, 0.5f, 0);
            }
        }
        self->position.f[1] = D_005366C0 - 0.49999998f;
        self->speed.f[1] = 0.0f;
        floats = 1;
        player_set_state(self, 0x12);
        air = self->unkA40;
        if (air < 1.0f) {
            self->unkA40 = air + 0.05f;
            if (self->unkA40 >= 1.0f) {
                self->unkA40 = 1.0f;
            }
            if (air <= 0.999167f) {
                if (self->unk1064 < 0) {
                    self->unk1064 = sound_play(0x8D7);
                }
            }
        } else {
            sound_stop(self->unk1064);
            self->unk1064 = -1;
        }
    } else {
        player_set_state(self, 0x11);
        floats = 0;
        sound_stop(self->unk1064);
        self->unk1064 = -1;
    }
    if (leaves || water == 0) {
        self->speed.v = (s128) 0;
        self->position.f[1] += -2.9999998f;
        self->motion = 0;
        player_jump(self, 2);
        player_start_motion(self, 9, 1.0f, 0);
        self->unkFE4 = 0;
        self->unkFE8 = FRAMES(0x3C);
        self->unkA08 = 0.8f;
        self->unkA30.v = (s128) 0;
        effect_set_floor(effect_make(D_0051F600.q, vec_with_y(self->position.v, self->unkA20 + 0.99999995f)), self->unkA20 + 0.49999998f);
        player_gadget_enter();
        sound_stop(self->unk1060);
        self->unk1060 = -1;
        sound_stop(self->unk1064);
        self->unk1064 = -1;
        sound_set_volume(sound_play(0x36), 2.0f);
        return;
    }
    if (D_00535940 > 0.0f) {
        VecUnion axis;
        VecUnion dot;
        Mtx turn;
        f32 limit = 0.1745329f;
        f32 angle;
        f32 near;
        f32 part;
        f32 speed;

        player_set_way(self, vec_normalize(D_004D5310), 0.1745329f);
        dot.v = vec_dot(self->facing, self->facing);
        near = dot.f[0];
        axis.v = vec_cross(self->facing, self->facing);
        if (float_cos(limit) < near) {
            part = D_00535940;
        } else {
            angle = 0.1745329f;
            if (axis.f[1] >= 0.0f) {
                angle = -angle;
            }
            mat_turn_y(&turn, angle);
            player_set_way(self, vec_normalize(mat_apply(&turn, self->facing)), limit);
            part = D_00535940 * 0.3f;
        }
        speed = part * self->unk3C4;
        if (speed < vec_x(vec_length(vec_with_y(self->speed.v, 0.0f)))) {
            self->speed.f[0] *= 0.95f;
            self->speed.f[2] *= 0.95f;
        } else {
            self->speed.v = vec_scale(self->facing, speed);
        }
        if (self->unkA08 == 0.0f) {
            if (forward == 0.0f) {
                self->unkA30.f[0] *= 0.9f;
            }
            self->position.f[1] += self->unkA30.f[0] * -0.6f;
        }
        if (self->unkA08 != 0.0f) {
            self->speed.f[1] = 0.0f;
        }
        blend = D_00535940 + 0.25f;
        self->unk964 = FRAMES(0x11);
    } else {
        self->speed.f[0] *= 0.9f;
        self->speed.f[2] *= 0.9f;
    }
    if (D_00535940 >= 1.0f) {
        f32 lean = low_float(prot3w(vec_cross(self->facing, D_004D5310))) * -0.020943946f;

        if (vec_x(vec_dot(self->facing, self->unk8D0)) > 0.999847f) {
            self->unkA10 = 0.0f;
            self->unkA0C *= 0.95f;
        } else {
            self->unkA10 = float_clamp(self->unkA10 + lean, -0.09599309f, 0.09599309f);
            self->unkA0C = float_clamp(float_mod(self->unkA0C + self->unkA10, 6.2831851f), -0.8726645f, 0.8726645f);
        }
    } else {
        self->unkA10 *= 0.9f;
        self->unkA0C *= 0.98f;
    }
    if (forward > 0.0f || dives) {
        s32 swims = D_00535940 > 0.0f;
        f32 depth = 16.249999f;
        f32 turn = side;
        s32 near = self->position.f[1] > D_005366C0 - depth;
        f32 rate;
        f32 low;
        f32 high;

        if (dives && !floats) {
            f32 rise = self->unk3CC;

            self->unk964 = FRAMES(0x11);
            turn = -1.0f;
            rate = 0.08726645f;
            low = -0.8726645f;
            high = 0.8726645f;
            if (near) {
                f32 part = (D_005366C0 - self->position.f[1]) / depth;

                rise = float_max(rise * part, 0.49999998f);
                high = part * 0.3490658f + 0.5235987f;
            }
            self->speed.f[1] += 0.05f;
            if (self->speed.f[1] > rise) {
                self->speed.f[1] = rise;
            }
            blend = 2.7f;
            if (D_003E01C0.pressed & 0xA00) {
                sound_play(0x851);
            }
        } else if (!swims) {
            blend = forward * 1.25f + 0.2f;
            low = -0.6981316f;
            high = 0.8726645f;
            rate = 0.05235987f;
            if (self->unkA08 == 0.0f) {
                self->speed.f[1] += side * -0.059999992f;
                self->speed.f[1] = float_clamp(self->speed.f[1], -0.4f, 0.4f);
            }
        } else {
            blend = int_min(D_00535940 + forward, 1) + 0.2f;
            low = -0.5235987f;
            if (self->unkA08 == 0.0f) {
                high = 0.6981316f;
            } else {
                high = 1.5358894f;
            }
            rate = 0.038397234f;
            if (self->unkA08 == 0.0f) {
                self->speed.f[1] += side * -0.029999996f;
                self->speed.f[1] = float_clamp(self->speed.f[1], -0.2f, 0.2f);
            }
        }
        if (D_003E01C0.pressed & 0xA00) {
            high = 0.0f;
            if (self->speed.f[1] < 0.0f) {
                self->speed.f[1] = 0.0f;
            }
        }
        self->unkA30.f[0] = float_mod(self->unkA30.f[0] + turn * rate, 6.2831851f);
        if (self->unkA30.f[0] < low) {
            self->unkA30.f[0] = low + (self->unkA30.f[0] - low) * 0.8f;
        }
        if (self->unkA30.f[0] > high) {
            self->unkA30.f[0] = high + (high - self->unkA30.f[0]) * 0.8f;
        }
    }
    if (self->unk964 != 0) {
        self->unk964--;
    }
    if (D_00535940 == 0.0f && forward == 0.0f && self->unk964 == 0) {
        if (self->unkA08 == 0.0f) {
            self->unkA30.f[0] *= 0.98f;
            if (self->unkA08 == 0.0f) {
            if (self->unk364 == 0x11) {
                self->speed.f[1] = 0.2f;
            } else {
                self->speed.f[1] = 0.0f;
            }
            }
        }
    }
    if (self->unkA08 < 0.0f) {
        self->speed.f[1] = self->unkA08;
        player_set_state(self, 0x12);
        self->unkA08 += 0.08999999f;
        if (self->unkA08 > 0.0f) {
            self->unkA08 = 0.0f;
            player_set_state(self, 0x11);
        }
    }
    if (self->position.f[1] + self->speed.f[1] > D_005366C0 - 0.49999998f) {
        self->position.f[1] = D_005366C0 - 0.49999998f;
        self->speed.f[1] = 0.0f;
    }
    if (floats) {
        f32 chance = random_unit();

        if (D_00535940 > 0.6f ? chance < 0.15999999f : chance < 0.06f) {
            effect_make(D_0051F610.q, vec_with_y(self->position.v, D_005366C0 + 0.49999998f));
        }
    }
    if (self->unk364 == 0x11 && self->unkA30.f[0] > -0.61086512f && random_unit() > 0.95f) {
        effect_make(D_0051F620.q, self->unk690);
    }
    if (D_00535940 > 0.6f || forward > 0.6f) {
        effect_make(D_0051F630.q, self->unk6C0);
        effect_make(D_0051F640.q, self->unk6B0);
    }
    if (random_unit() > 0.98f) {
        s128 hand = (D_003B20A0.frame & 1) ? self->unk6C0 : self->unk6B0;

        effect_make(D_0051F650.q, hand);
    }
    if (!dives) {
        if (D_00535940 > 0.0f || D_00535944 > 0.0f) {
            if (!(D_003B20A0.frame & 0x7F)) {
                sound_stop(self->unk1060);
                self->unk1060 = -1;
                self->unk1060 = sound_play(0x8D3);
            } else {
                self->unkA05 = 0;
                if (self->unk1060 < 0) {
                    self->unk1060 = sound_play(0x8D3);
                }
            }
            self->unkA14 = 10;
        } else if (self->unkA14 != 0 && --self->unkA14 <= 0) {
            sound_stop(self->unk1060);
            self->unk1060 = -1;
            self->unkA05 = -1;
        }
    }
    if (dives) {
        self->unkA1C++;
        if (self->unk1060 < 0) {
            self->unk1060 = sound_play(0x8D3);
        }
        self->unkA05 = -1;
        if (self->unk1080 < 0) {
            self->unk1080 = sound_play(0x852);
        }
    } else {
        self->unkA1C = 0;
        sound_stop(self->unk1080);
        self->unk1080 = -1;
    }
    if (dives) {
        s32 i;

        for (i = 0; i < 2; i++) {
            s128 hand = self->unkB90[i];
            s32 time = self->unkA1C;

            if (!(time & 3) && random_unit() < 0.3f) {
                effect_make_turned(D_0051F660.q, hand, (s128) 0, random_unit() * 2.0f + 0.4f);
            }
            if ((time & 0xF) == 3) {
                effect_follow(effect_make_turned(D_0051F670.q, (s128) 0, (s128) 0, random_unit() * 0.5f + 0.6f), &self->unkB90[i], 0, 0, (s128) 0);
            }
        }
        if (self->motion != 0xBE) {
            player_start_motion(self, 0xBE, 0.5f, 5);
        }
    } else if (!floats || D_00535940 > 0.0f || forward > 0.0f || self->motion == 0xBE || self->motion == 0xC1) {
        if (self->motion != 0xBD && self->motion != 0xC1) {
            self->motion = -1;
            player_set_motion(self, 0xC1, 1, 4, -1.0f);
            self->unk524 -= 20.0f;
        }
        if (self->motion == 0xC1 && self->unk538 != 0) {
            player_start_motion(self, 0xBD, blend, 5);
        }
        if (self->motion == 0xBD) {
            self->unk530 = blend;
        }
    }
    self->unk570.f[0] *= 0.8f;
    self->unk948 = 0.08726645f;
    self->unkFE4 = 0;
    if ((D_003E01C0.pressed & 4) && !shot_exists(3)) {
        s128 mouth = self->unkBB0;

        mat_face((void *) 0x70003210, self->facing);
        mat_turn_x((void *) 0x70003250, self->unkA30.f[0]);
        mat_mul((void *) 0x70003210, (void *) 0x70003210, (void *) 0x70003250);
        shot_make(D_0051F680.q, mouth, vec_normalize(mat_apply((void *) 0x70003210, vec_axis_z())), 3, vec_set(40.0f, 100.0f, 0.0f, 0.0f));
        sound_play(floats ? 0x8D4 : 0x8D5);
    }
    self->unkA40 -= 0.000833f;
    func_0019A6E0(1, self->unkA40);
    warn(self);
    if (self->unkA40 <= 0.0f) {
        player_die(self, 1);
    }
}
