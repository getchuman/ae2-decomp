#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "script_stack.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x364];
    s32 motion;         /* 0x364 */
    u8 unk368[0xF4];
    f32 chance[10];     /* 0x45C */
    u8 unk484[0xA0];
    f32 energy;         /* 0x524 */
    u8 unk528[0x378];
    s128 position;      /* 0x8A0 */
    u8 unk8B0[0x30];
    VecUnion facing;    /* 0x8E0 */
} Player;

typedef struct {
    u8 unk0[0x60];
    VecUnion position;  /* 0x060 */
    s128 direction;     /* 0x070 */
    VecUnion speed;     /* 0x080 */
    u8 unk90[0x10];
    s128 goal;          /* 0x0A0 */
    u8 unkB0[0x20];
    s128 matrix[4];     /* 0x0D0 */
    u8 unk110[0x1B8];
    f32 frame;          /* 0x2C8 */
    u8 unk2CC[0xE8];
    s32 state;          /* 0x3B4 */
    s32 timer;          /* 0x3B8 */
    f32 angle;          /* 0x3BC */
    f32 phase;          /* 0x3C0 */
    s32 count;          /* 0x3C4 */
    s32 unk3C8;
    f32 length;         /* 0x3CC */
    f32 turn;           /* 0x3D0 */
    f32 rise;           /* 0x3D4 */
    u8 unk3D8[8];
    VecUnion place;     /* 0x3E0 */
    VecUnion center;    /* 0x3F0 */
} Object;

f32 func_001A2C40(f32);
s32 func_001B7340(void);
s32 func_001B79C0(s32);
void func_001B86E8(s32, s32, s32);
void func_001C9AF0(void *, s128, s128);
s32 func_00281290(s128, s128);
s32 func_002817A0(s32, s32);
void func_00296DF8(Object *, s32, f32);
void func_002982E8(void);
void func_0029BDD8(Player *, s32, s32, s32, f32);
Player *func_002C3258(s32);
void func_002C3CE8(s32, s32);
void func_002C3DB8(void);
void func_002C3F00(s32);

extern u32 D_003B20E4[];
extern VecUnion D_0051EB60[];
extern s128 D_0051EB70[];

/* The cosine of an angle by the sine. */
static inline f32 cosine(f32 angle) {
    return func_001A2C40(angle - 1.5707963f);
}

/* An object that seeks a place, rises in circles there and then falls on the player again and again. */
void func_00295C60(Object *self) {
    Player *player = func_002C3258(0);
    VecUnion at;
    VecUnion way;
    s128 flat;

    at.v = player->position;
    at.f[0] -= player->facing.f[2] * 4.9999996f;
    at.f[2] += player->facing.f[0] * 4.9999996f;
    switch (self->state) {
    case 0:
        func_00296DF8(self, 14, 1.0f);
        self->state = 1;
        break;
    case 1: {
        f32 angle, sway;

        flat = vec_sub(vec_add(self->goal, vec_set(0.0f, 1.9999999f, 0.0f, 0.0f)), self->position.v);
        way.v = vec_normalize(flat);
        self->speed.f[0] *= 0.98f;
        self->speed.f[1] *= 0.98f;
        self->speed.f[2] *= 0.98f;
        self->speed.f[0] += way.f[0] * 0.019999996f;
        self->speed.f[1] += way.f[1] * 0.029999996f;
        self->speed.f[2] += way.f[2] * 0.019999996f;
        if (vec_x(vec_length(self->speed.v)) > 0.8f) {
            self->speed.v = vec_with_length(self->speed.v, 0.8f);
        }
        angle = (f32) (D_003B20A0.unk44 * 4 % 360) * 3.1415926f * 0.0055555553f;
        sway = cosine(angle) * 0.007999999f;
        self->speed.f[0] += sway;
        self->speed.f[1] += func_001A2C40(angle) * 0.0039999993f;
        self->speed.f[2] += sway;
        if (vec_x(vec_length(flat)) < 2.9999998f) {
            self->timer = 20;
            self->length = 0.0f;
            self->center.v = self->position.v;
            self->turn = random_unit() * 6.2831851f;
            self->speed.v = 0;
            self->count = 0;
            func_001B79C0(0x18A4);
            self->state = 2;
        }
        break;
    }
    case 2:
        self->speed.v = 0;
        if (--self->timer <= 0) {
            func_00296DF8(self, 8, 3.0f);
            self->angle = random_unit() * 6.2831851f;
            self->phase = 0.0f;
            self->state = 3;
            func_001B79C0(0x1E3);
        }
        break;
    case 3: {
        f32 angle = self->angle;
        f32 radius = angle * 0.99999995f + 0.99999995f;
        f32 x = func_001A2C40(angle) * radius + self->center.f[0];
        f32 z = cosine(angle) * radius + self->center.f[2];
        s128 to = vec_set(x, self->position.f[1], z, 1.0f);

        s128 pull = vec_with_length(vec_sub(to, self->position.v), 0.07f);

        self->speed.v = vec_add_xyz(vec_scale(self->speed.v, 0.9f), pull);
        self->speed.f[1] = self->speed.f[1] + (random_unit() * 0.009999998f + 0.009999998f) * (cosine(self->phase) + 0.5f) + 0.012999999f;
        self->angle = float_mod(self->angle + 6.457718f, 6.2831851f);
        self->turn = float_mod(self->turn + cosine((f32) (D_003B20A0.unk44 * 4 % 360) * 3.1415926f * 0.0055555553f) * 0.13962633f + 6.2831851f,
                               6.2831851f);
        self->length += 0.04f;
        if (self->length > 0.6f) {
            self->length = 0.6f;
        }
        self->place.v = vec_add(self->position.v, vec_set(0.0f, -self->length * 1.7f, 0.0f, 0.0f));
        if (self->position.f[1] - self->center.f[1] > 7.9999996f) {
            self->state = 4;
            self->timer = random_below(18) + 20;
            self->phase = 0.0f;
            self->speed.v = vec_with_y(vec_scale(vec_random_box(), 0.4f), 0.0f);
            self->length = 1.5f;
            func_00281290(D_0051EB60[0].v, self->place.v);
            func_001B79C0(0x801);
            func_001B79C0(0x24);
        }
        break;
    }
    case 4:
        flat = vec_with_y(vec_sub(at.v, self->position.v), 0.0f);
        way.v = vec_normalize(flat);
        self->speed.f[0] = self->speed.f[0] * 0.9f + way.f[0] * 0.039999992f;
        self->speed.f[1] += cosine(self->phase) * 0.059999992f;
        self->speed.f[2] = self->speed.f[2] * 0.9f + way.f[2] * 0.039999992f;
        self->place.v = vec_add(self->position.v, vec_set(0.0f, -self->length * 2.5f, 0.0f, 0.0f));
        if (self->length > 1.0f) {
            self->length *= 0.9f;
            if (self->length < 1.0f) {
                self->length = 1.0f;
            }
        }
        self->turn = float_mod(self->turn + cosine((f32) (D_003B20E4[0] * 4 % 360) * 3.1415926f * 0.0055555553f) * 0.13962633f + 6.2831851f,
                               6.2831851f);
        if (vec_x(vec_length(flat)) < 0.99999995f) {
            s128 near = vec_sub(at.v, vec_with_length(flat, 0.99999995f));

            self->position.f[0] = low_float(near);
            self->position.f[2] = low_float(pcpyud_a0(near));
            self->speed.f[0] *= 0.9f;
            self->speed.f[2] *= 0.9f;
            func_00296DF8(self, 4, 1.5f);
            self->place.f[1] += 1.4999999f;
            if (--self->timer <= 0) {
                self->state = 5;
                self->speed.f[0] = 0.0f;
                self->speed.f[1] = 0.6f;
                self->speed.f[2] = 0.0f;
                self->rise = 0.24999999f;
                func_00296DF8(self, 6, 0.3f);
                self->frame += 12.0f;
                if (self->count == 0) {
                    func_001B79C0(0x18A1);
                } else {
                    func_001B79C0(0x18A6);
                }
                func_001B79C0(0x61);
            }
        }
        break;
    case 5:
        self->turn = float_mod(self->turn + 6.806784f, 6.2831851f);
        self->length = 1.0f;
        self->speed.f[1] += -0.08999999f;
        self->place.f[1] += self->rise;
        self->rise += -0.059999992f;
        if (self->speed.f[1] < -0.2f) {
            self->speed.f[1] = -0.2f;
        }
        if (self->place.f[1] <= at.f[1] + 1.9999999f) {
            func_00296DF8(self, 7, 2.0f);
            self->state = 6;
            self->timer = random_below(24) + 20;
            self->phase = random_unit() * 6.2831851f;
            self->speed.f[1] = -0.07999999f;
            self->length = 0.0f;
            if (self->count < 5) {
                func_002C3CE8(10, 1);
                func_002C3F00(5);
                func_001B79C0(0x23);
            } else {
                func_002C3DB8();
            }
            func_002817A0(func_00281290(D_0051EB70[0], vec_add(self->place.v, vec_set(0.0f, 3.9999998f, 0.0f, 0.0f))), 64);
            player->energy -= 2.0f * random_unit() + 3.0f;
            self->count++;
        }
        break;
    case 6:
        self->speed.f[1] += cosine(self->phase) * 0.029999996f;
        if (--self->timer <= 0) {
            f32 dice = random_unit() * 100.0f;
            f32 limit = 100.0f - player->chance[self->count];

            if (self->count < 10 && limit <= dice) {
                self->speed.v = 0;
                self->state = 3;
                self->timer = 20;
            } else {
                self->state = 7;
                func_0029BDD8(player, 0xD4, 1, 20, 1.9f);
                player->motion = 40;
                func_002C3F00(0);
                func_001B79C0(0x1808);
                D_003B20A0.unk64 &= ~0x40;
                func_001B86E8(1, func_001B7340(), 10);
            }
        }
        break;
    case 7:
        if (++self->timer == 30) {
            func_001B79C0(0x18A5);
        }
        self->speed.f[1] = 0.1f;
        if (player->motion != 40) {
            func_002982E8();
        }
        break;
    }
    self->phase = float_mod(self->phase + 6.806784f, 6.2831851f);
    if (self->state >= 3 && !(D_003B20E4[0] & 31)) {
        func_001B79C0(0x1E3);
    }
    {
        s128 ahead;

        if (self->speed.f[0] == 0.0f && self->speed.f[2] == 0.0f) {
            ahead = self->direction;
        } else if (self->state == 2) {
            ahead = self->direction;
        } else {
            ahead = vec_normalize(self->speed.v);
        }
        ahead = vec_with_w(ahead, 0.0f);
        func_001C9AF0(self->matrix, ahead, vec_axis_y());
    }
}
