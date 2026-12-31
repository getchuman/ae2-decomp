#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "script_stack.h"
#include "game.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x450];
    f32 reach;          /* 0x450 */
    f32 unk454;
    u8 unk458[0x448];
    s128 position;      /* 0x8A0 */
    u8 unk8B0[0x40];
    s128 speed;         /* 0x8F0 */
} Player;

typedef struct {
    u8 unk0[0x54];
    s32 unk54;
    u8 unk58[8];
    s128 position;      /* 0x060 */
    s128 direction;     /* 0x070 */
    VecUnion speed;     /* 0x080 */
    u8 unk90[0x10];
    s128 goal;          /* 0x0A0 */
    u8 unkB0[0x20];
    VecUnion matrix[4]; /* 0x0D0 */
    u8 unk110[0x10];
    VecUnion place;     /* 0x120 */
    u8 unk130[0x180];
    s32 motion;         /* 0x2B0 */
    u8 unk2B4[0x14];
    f32 frame;          /* 0x2C8 */
    f32 unk2CC;
    s32 unk2D0;
    f32 unk2D4;
    f32 unk2D8;
    u8 unk2DC[0x34];
    VecUnion look;      /* 0x310 */
    s8 unk320;
    s8 unk321;
    s8 kind;            /* 0x322 */
    s8 unk323;
    s8 good;            /* 0x324 */
    u8 unk325[7];
    s32 unk32C;
    s32 unk330;
    s32 effect;         /* 0x334 */
    u8 unk338[8];
    s128 target;        /* 0x340 */
    u8 unk350[0x64];
    s32 state;          /* 0x3B4 */
    s32 timer;          /* 0x3B8 */
    f32 phase;          /* 0x3BC */
    u8 unk3C0[8];
    s8 sounded;         /* 0x3C8 */
} Object;

f32 float_cos(f32);
s32 sound_play(s32);
void mat_face(VecUnion *, s128);
s128 direction_turn_towards(s128, s128, f32);
void *func_0026DF68(s128, s128, s16, s32);
void func_0026EAF8(s32, s32);
void func_0026EB68(s32, s32);
void func_0026EC60(s32, s128);
void func_0026ECB8(s32, f32);
void func_0026ED60(s32);
s32 effect_make_turned(s128, s128, s128, f32);
s32 gadget_is_available(s32);
void pipocchi_set_motion(Object *, s32, f32);
void pipocchi_start_motion(Object *, s32, f32, s32);
void pipocchi_hint_end(Object *, s32);
Player *player_get(s32);

extern s128 D_0051EB20[], D_0051EB30[];

/* The cosine of an angle by the sine. */
static inline f32 cosine(f32 angle) {
    return float_cos(angle - 1.5707963f);
}

static inline s128 vec_limit(s128 v, f32 max) {
    if (vec_x(vec_length(v)) > max) {
        v = vec_with_length(v, max);
    }
    return v;
}

void pipocchi_hint(Object *self) {
    s32 turns = 0;
    Player *player = player_get(0);
    f32 step = 0.05235987f;
    VecUnion way;
    s128 head;

    self->look.v = vec_add(self->target, vec_with_y((s128) 0, 20.0f));
    way.v = vec_normalize(vec_with_y(vec_sub(self->target, self->position), 0.0f));
    head = vec_add(vec_add_xyz(self->position, player->speed), vec_set(0.0f, 1.9999999f, 0.0f, 0.0f));
    switch (self->state) {
    case 0:
        self->speed.v = 0;
        pipocchi_set_motion(self, 13, 1.0f);
        self->state = 1;
        self->phase = 0.0f;
        sound_play(0x18A6);
        break;
    case 1:
        self->unk2D4 = self->speed.f[1] * 3.3333335f * 3.0f;
        self->speed.f[1] = self->speed.f[1] + cosine(self->phase) * 0.009999998f + 0.007999999f;
        self->speed.f[1] = float_min(self->speed.f[1], 0.3f);
        self->speed.f[0] += way.f[0] * 0.00019999997f;
        self->speed.f[2] += way.f[2] * 0.00019999997f;
        self->phase = float_mod(self->phase + 6.405358f, 6.2831851f);
        if (self->speed.f[1] > 0.24999999f) {
            f32 reach = player->reach;
            s128 off;

            self->place.v = vec_scale_xyz(vec_add_xyz(self->target, player->position), 0.5f);
            off = vec_sub(self->place.v, player->position);
            if (vec_x(vec_length(off)) > reach) {
                self->place.v = vec_add(player->position, vec_with_length(off, reach));
            }
            self->state = 2;
            self->place.f[1] += 16.249999f;
            pipocchi_set_motion(self, 14, 1.0f);
        }
        turns = 1;
        break;
    case 2:
    case 3: {
        VecUnion to;
        VecUnion ahead;
        f32 length;
        s128 off;

        to.v = self->place.v;
        if (self->state == 2) {
            to.f[1] += cosine((f32) (D_003B20A0.frame * 4 % 360) * 3.1415926f * 0.0055555553f) * 0.49999998f;
        }
        off = vec_sub(to.v, self->position);
        ahead.v = vec_normalize(off);
        self->speed.f[0] *= 0.95f;
        self->speed.f[1] *= 0.97f;
        self->speed.f[2] *= 0.95f;
        self->speed.f[0] += ahead.f[0] * 0.009999998f;
        self->speed.f[1] += ahead.f[1] * (random_unit() * 0.006999999f + 0.0059999992f);
        self->speed.f[2] += ahead.f[2] * 0.009999998f;
        length = vec_x(vec_length(self->speed.v));
        if (length > 0.6f) {
            self->speed.v = vec_with_length(self->speed.v, 0.6f);
        }
        if (self->state == 2) {
            f32 angle = (f32) (D_003B20A0.frame * 2 % 360) * 3.1415926f * 0.0055555553f;
            f32 sway = cosine(angle) * 0.004999999f;

            self->speed.f[0] += sway;
            self->speed.f[1] += float_cos(angle) * 0.0029999996f;
            self->speed.f[2] += sway;
            self->unk2D8 = length * 3.3333335f * 2.3f + 1.6f;
            if (!(D_003B20A0.frame & 31)) {
                sound_play(0x1E3);
            }
            self->unk321 = 1;
            if (vec_x(vec_length(off)) < 2.9999998f) {
                pipocchi_set_motion(self, 15, 1.0f);
                self->unk2CC = 45.0f;
                self->frame = 45.0f;
                self->state = 3;
                self->timer = FRAMES(random_below(50) + 120);
                self->effect = (s32) func_0026DF68(head, self->target, -1, (s32) player->unk454);
                self->unk330 = self->unk32C;
                func_0026EB68(self->effect, 1);
            }
        }
        if (self->state == 3) {
            if (D_003B20A0.frame % 30 == 0) {
                effect_make_turned(D_0051EB20[0], head, 0, random_unit() * 0.2f + 0.3f);
                sound_play(0x1E2);
            }
            self->unk321 = 0;
            self->unk2D8 = 1.0f;
            func_0026EC60(self->effect, vec_scale(self->speed.v, 0.25f));
            if (--self->timer <= 0) {
                s32 good = gadget_is_available(self->kind);

                if (good == 1) {
                    self->state = 4;
                    self->good = good;
                    self->speed.f[1] = 0.3f;
                    self->phase = 0.0f;
                    pipocchi_start_motion(self, 16, 1.0f, 1);
                    effect_make_turned(D_0051EB30[0], vec_add(head, vec_with_y((s128) 0, 5.9999996f)), 0, 0.7f);
                    sound_play(0x23);
                } else {
                    self->state = 5;
                    self->timer = FRAMES(80);
                    self->good = 0;
                    func_0026EAF8(self->effect, -2);
                    self->unk32C = 0;
                    sound_play(0x18A4);
                }
            }
        }
        turns = 1;
        break;
    }
    case 4:
        self->phase = float_mod(self->phase + 0.5235987f, 6.2831851f);
        self->speed.f[1] += -0.029999996f;
        self->speed.f[0] *= 0.8f;
        self->speed.f[2] *= 0.8f;
        if (self->speed.f[1] > 0.0f) {
            func_0026EC60(self->effect, vec_scale(self->speed.v, 1.5f));
        }
        func_0026ECB8(self->effect, 1.2f);
        if (self->speed.f[1] < -0.2f) {
            pipocchi_set_motion(self, 17, 1.0f);
            self->state = 5;
            self->timer = FRAMES(200);
            self->speed.v = 0;
            pipocchi_set_motion(self, 17, 1.0f);
            self->sounded = 0;
            sound_play(0x18A1);
            func_0026ED60(self->effect);
            func_0026EAF8(self->effect, self->kind);
            func_0026EB68(self->effect, 0);
        }
        break;
    case 5:
        self->speed.f[0] *= 0.9f;
        self->speed.f[2] *= 0.9f;
        self->speed.f[1] = cosine((f32) (D_003B20A0.frame * 4 % 360) * 3.1415926f * 0.0055555553f) * 0.12999999f;
        if (--self->timer < FRAMES(140)) {
            s128 home = vec_normalize(vec_with_y(vec_sub(self->goal, self->position), 0.0f));

            way.v = vec_add(vec_scale(way.v, 0.25f), vec_scale(home, 0.75f));
            step = 0.10471974f;
            turns = 1;
            self->unk321 = 0;
            if (self->motion != 18) {
                pipocchi_set_motion(self, 18, 1.0f);
            }
            if (self->frame > 20.0f && self->sounded == 0) {
                self->sounded = 1;
                sound_play(0x18A3);
                sound_play(0x1E1);
            }
            if (self->frame < 5.0f) {
                self->sounded = 0;
            }
        } else {
            self->unk321 = 1;
        }
        if (self->timer <= 0) {
            self->state = 6;
            pipocchi_set_motion(self, 19, 1.0f);
            if (self->good == 0) {
                pipocchi_hint_end(self, 1);
            }
        }
        break;
    case 6: {
        VecUnion to;
        VecUnion ahead;
        f32 length;
        s128 off;

        to.v = self->goal;
        to.f[1] = to.f[1] + cosine((f32) (D_003B20A0.frame * 4 % 360) * 3.1415926f * 0.0055555553f) * 2.9999998f + 2.9999998f;
        off = vec_sub(to.v, vec_add(self->position, self->speed.v));
        ahead.v = vec_normalize(off);
        self->speed.f[0] *= 0.98f;
        self->speed.f[1] *= 0.98f;
        self->speed.f[2] *= 0.98f;
        self->speed.f[0] += ahead.f[0] * (random_unit() * 0.009999998f + 0.009999998f);
        self->speed.f[1] += ahead.f[1] * (random_unit() * 0.029999996f + 0.029999996f);
        self->speed.f[2] += ahead.f[2] * (random_unit() * 0.009999998f + 0.009999998f);
        length = vec_x(vec_length(self->speed.v));
        if (length > 0.6f) {
            self->speed.v = vec_with_length(self->speed.v, 0.6f);
        }
        self->look.v = to.v;
        turns = 1;
        self->unk321 = 1;
        self->unk2D8 = length * 1.6666668f * 2.3f + 0.3f;
        way.v = ahead.v;
        if (!(D_003B20A0.frame & 31)) {
            sound_play(0x1E3);
        }
        if (vec_x(vec_length(vec_with_y(off, 0.0f))) < 1.2999999f) {
            self->speed.v = 0;
            self->unk54 = 1;
            self->unk321 = 0;
        }
        break;
    }
    }
    if (self->state < 4 && self->unk323 == 0) {
        pipocchi_hint_end(self, 0);
        self->state = 6;
        pipocchi_set_motion(self, 19, 1.0f);
    }
    if (turns) {
        self->direction = direction_turn_towards(self->direction, way.v, step);
        mat_face(self->matrix, self->direction);
    } else {
        mat_identity(self->matrix);
    }
}
