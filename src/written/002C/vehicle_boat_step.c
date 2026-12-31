#include "common.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "float_minmax.h"
#include "game.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    s128 unk0;
    s128 unk10;
    s32 held[2];
    f32 spin;
    f32 unk2C;
    f32 unk30;
    f32 unk34;
    f32 unk38;
} Oars;

typedef struct {
    u8 pad000[0x54];
    Oars *oars;
    u8 pad058[4];
    s32 unk5C;
    u8 pad060[0x1D0];
    VecUnion position;
    u8 pad240[0x10];
    VecUnion speed;
    u8 pad260[0x20];
    s128 direction;
    u8 pad290[0x50];
    Matrix matrix;
    u8 pad320[0x1F8];
    s8 unk518;
    u8 pad519[0x48];
    s8 unk561;
    u8 pad562[0x32];
    f32 water;
    f32 unk598;
    u8 pad59C[0x14];
    VecUnion blades[2];
    s32 wet[2];
    s8 unk5D8;
    s8 unk5D9;
} Boat;

typedef struct {
    u8 pad000[0x510];
    s32 motion;
    u8 pad514[0x10];
    f32 frame;
    u8 pad528[4];
    f32 length;
    f32 way;
    f32 rate;
} Player;

typedef struct {
    s128 unk0;
    s128 unk10;
    f32 strength;
    s8 unk24;
    s8 unk25;
    s8 turn;
    s32 time;
    u8 pad2C[4];
    f32 rate;
    u8 pad34[0xC];
} Stick; /* size 0x40 */

typedef struct {
    u8 pad00[0x10];
    Stick sticks[2];
} Input;

typedef struct {
    u8 pad000[0x210];
    Matrix turn;
    u8 pad250[0x40];
    Matrix place;
} Work;
#define WORK ((Work *) 0x70003000)

f32 float_cos(f32);
void pad_turn_clear(s32, s32);
s32 sound_play(s32);
void mat_turn_y(Matrix *, f32);
void mat_face(VecUnion *, s128);
void camera_shake(f32, f32, f32, s32);
void *effect_set_floor(void *, f32);
s32 effect_make_turned(s128, s128, s128, f32);
void player_start_motion(Player *, s32, f32, s32);
Player *player_get(s32);
void vehicle_find_water(Boat *, s128);
extern f32 D_00535940, D_00535944;
extern Input D_003E01C0;
extern VecUnion D_004D5330[], D_004D5340[];

/* One frame of a boat that is rowed with the two sticks. */
void vehicle_boat_step(Boat *self) {
    Player *player = player_get(0);
    Oars *oars;
    f32 spin;
    f32 turn;
    f32 angle;
    f32 way;
    f32 rate;
    f32 left_rate;
    f32 right_rate;
    f32 chance;
    s32 left;
    s32 right;
    s32 left_turn;
    s32 right_turn;
    s32 motion;
    s32 count;
    s32 i;
    VecUnion length;

    vehicle_find_water(self, vec_add(self->position.v, vec_set(0.0f, -1.9999999f, 0.0f, 0.0f)));
    if (self->unk518 != 0) {
        self->position.f[1] = self->water + 1.9999999f;
    } else {
        self->position.f[1] = self->position.f[1] - 0.99999995f;
    }
    if (self->unk561 == 0) {
        self->unk598 = float_cos((u32) (D_003B20A0.frame * 4) % 360U * 3.14159253f * 0.0055555553f - 1.5707963f) * 0.3f;
    }
    self->speed.v = vec_scale(self->speed.v, 0.98f);
    oars = self->oars;
    oars->spin *= 0.968f;
    if (oars->spin != 0.0f) {
        mat_turn_y(&WORK->turn, float_mod(oars->spin + 6.2831851f, 6.2831851f));
        self->direction = mat_apply(&WORK->turn, self->direction);
        self->direction = vec_normalize(self->direction);
    }
    oars = self->oars;
    oars->unk2C = oars->unk2C * 0.95f + oars->unk30;
    oars->unk34 = oars->unk34 * 0.95f + oars->unk38;
    oars->unk30 = -oars->unk30 * 0.02f;
    oars->unk38 = -oars->unk38 * 0.02f;
    if (self->unk5C == 0) {
        self->speed.v = vec_scale(self->speed.v, 0.985f);
        return;
    }
    if (D_00535940 == 0.0f) {
        pad_turn_clear(0, 0);
    }
    if (D_00535944 == 0.0f) {
        pad_turn_clear(0, 1);
    }
    angle = turn = left_rate = way = 0.0f;
    left = D_003E01C0.sticks[0].time >= 2;
    right = D_003E01C0.sticks[1].time >= 2;
    left_turn = D_003E01C0.sticks[0].turn;
    right_turn = D_003E01C0.sticks[1].turn;
    left_rate = D_003E01C0.sticks[0].rate;
    right_rate = D_003E01C0.sticks[1].rate;
    way = 1.0f;
    if (D_00535940 == 0.0f) {
        left = 0;
        left_rate = 0.0f;
    }
    if (D_00535944 == 0.0f) {
        right = 0;
        right_rate = 0.0f;
    }
    if (D_00535940 > 0.9f && !left) {
        self->oars->held[0] = int_min(self->oars->held[0] + 1, 999);
    } else {
        self->oars->held[0] = 0;
    }
    if (D_00535944 > 0.9f && !right) {
        self->oars->held[1] = int_min(self->oars->held[1] + 1, 999);
    } else {
        self->oars->held[1] = 0;
    }
    if (left && right) {
        if (left_turn < 0 && right_turn > 0) {
            turn += 1.5f;
            way = 1.0f;
        } else if (left_turn > 0 && right_turn < 0) {
            turn = -1.5f;
            way = -1.0f;
        }
    } else if (!left && !right) {
        if (self->oars->held[0] >= 6 && self->oars->held[1] >= 6 && D_004D5330[0].f[2] < 0.0f && D_004D5340[0].f[2] < 0.0f) {
            turn += 1.0f;
            way = 1.0f;
            left_rate = right_rate = 1.3f;
            left = right = 1;
        } else if (self->oars->held[0] >= 6 && self->oars->held[1] >= 6 && D_004D5330[0].f[2] > 0.0f && D_004D5340[0].f[2] > 0.0f) {
            turn = -1.0f;
            way = turn;
            left_rate = right_rate = 1.3f;
            left = right = 1;
        } else if (self->oars->held[0] >= 9 || self->oars->held[1] >= 9) {
            f32 a = D_004D5330[0].f[2];
            f32 b = D_004D5340[0].f[2];
            f32 difference = float_clamp(a - b, -1.0f, 1.0f);

            turn = -(a + b);
            angle += difference * 0.010471973f;
            turn = float_clamp(turn, -1.0f, 1.0f);
            if (b == 0.0f || (a < 0.0f && b > 0.0f)) {
                way = -difference;
                left = 1;
                left_rate = 1.5f;
                right = 0;
            } else {
                way = difference;
                right = 1;
                right_rate = 1.5f;
                left = 0;
            }
        }
    } else {
        if (left) {
            f32 step = -left_turn;

            turn += step;
            way = step;
            angle += left_turn * 0.0087266453f + left_turn * (left_rate * 0.0052359864f);
        }
        if (right) {
            f32 scale = left ? 1.5f : 1.0f;
            f32 step = right_turn;

            turn += step;
            angle += right_turn * 0.0087266453f + scale * right_turn * (right_rate * 0.0052359864f);
            way = step;
        }
    }
    spin = float_clamp(angle, -0.08726645f, 0.08726645f);
    motion = 0xE4;
    rate = 0.45f;
    if (left) {
        if (right) {
            motion = 0xE7;
            rate = (left_rate + right_rate) * 0.5f * 2.0f;
        } else {
            motion = 0xE5;
            rate = left_rate * 4.0f + -3.0f;
        }
    } else if (right) {
        motion = 0xE6;
        rate = right_rate * 4.0f + -3.0f;
    }
    rate = float_clamp(rate * 0.5f, 1.0f, 2.5f);
    if (motion == 0xE4) {
        rate = 0.25f;
    }
    if (player->motion != motion || (player->way >= 0.0f && way < 0.0f) || (player->way < 0.0f && way >= 0.0f)) {
        player_start_motion(player, motion, way, 4);
    }
    player->way = way;
    player->rate = rate;
    if (left || right) {
        f32 part = 0.0f;

        if (player->frame >= 45.0f) {
            part = (player->frame - 45.0f) / (player->length - 45.0f);
            if (way < 0.0f) {
                part = 1.0f - part;
            }
        }
        if (part != 0.0f) {
            s128 push = vec_scale(self->direction, (part * 0.059999992f + 0.019999996f) * rate * turn);
            s128 stroke = vec_scale(push, float_cos((u32) (D_003B20A0.frame * 16) % 360U * 3.14159253f * 0.0055555553f - 1.5707963f) * 0.6f + 0.5f);
            self->speed.v = vec_add_xyz(self->speed.v, stroke);
        }
    }
    if (spin != 0.0f) {
        self->oars->spin = spin;
    }
    count = D_003E01C0.sticks[0].time % 5;
    if (count == 1 && self->unk5D8 == 0) {
        self->unk5D8 = count;
        sound_play(0x21C6);
        camera_shake(0.165f, 7.2f, 0.0f, 0x14);
    } else if (count != self->unk5D8) {
        self->unk5D8 = 0;
    }
    count = D_003E01C0.sticks[1].time % 5;
    if (count == 1 && self->unk5D9 == 0) {
        self->unk5D9 = count;
        sound_play(0x21C6);
        camera_shake(0.165f, 7.2f, 0.0f, 0x18);
    } else if (count != self->unk5D9) {
        self->unk5D9 = 0;
    }
    length.v = vec_length(self->speed.v);
    if (length.f[0] > 1.1f) {
        self->speed.v = vec_scale(vec_normalize(self->speed.v), 1.1f);
    }
    chance = D_00535940 + D_00535944 > 0.6f ? 0.07f : 0.04f;
    for (i = 0; i < 2; i++) {
        s32 under = self->blades[i].f[1] < self->water;

        if (under) {
            if (self->wet[i] < 20) {
                self->wet[i]++;
            }
        } else {
            s32 wet = self->wet[i] - 2;

            self->wet[i] = wet < 0 ? 0 : wet;
        }
        if (under) {
            s128 place = vec_with_y(self->blades[i].v, self->water);

            if (random_unit() < chance || (D_003B20A0.frame & 0x1F) == 0) {
                effect_make_turned(self->oars->unk10, place, 0, 1.0f);
            }
            if (under && self->wet[i] == 1) {
                effect_set_floor((void *) effect_make_turned(self->oars->unk0, place, 0, 1.0f), self->water + 1.69999981f);
                sound_play(0x21C7);
            }
        }
    }
    if (random_unit() < chance) {
        effect_make_turned(self->oars->unk10, vec_with_y(self->position.v, self->water), 0, 2.0f);
    }
    if (self->unk5C != 0) {
        mat_face((VecUnion *) &WORK->place, self->direction);
        WORK->place.row[3] = vec_add_xyz(self->position.v, vec_set(0.0f, self->unk598 * 1.4f + 0.99999995f, 0.0f, 0.0f));
        mat_copy(&self->matrix, &WORK->place);
    }
}
