#include "common.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "float_minmax.h"
#include "game.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad000[0x140];
    VecUnion corners[4];
    VecUnion springs[4];
    VecUnion guns[2];
    VecUnion cannon;
    VecUnion unk1F0;
    VecUnion unk200;
    u8 pad210[4];
    f32 gun_wait;
    f32 cannon_wait;
    s32 sound;
} Part;

typedef struct {
    u8 pad000[0x54];
    Part *part;
    u8 pad058[4];
    s32 unk5C;
    u8 pad060[0x1D0];
    VecUnion position;
    u8 pad240[0x10];
    VecUnion speed;
    u8 pad260[0x20];
    VecUnion direction;
    u8 pad290[0x10];
    Matrix matrix;
    Matrix shown;
} Tank;

typedef struct {
    u8 pad000[0x484];
    f32 unk484;
    u8 pad488[0xB58];
    f32 slope;
} Player;

typedef struct {
    f32 unk0;
    f32 y;
    u8 pad08[0x38];
} Stick; /* size 0x40 */

typedef struct {
    u32 held;
    u32 pressed;
    u8 pad08[8];
    Stick sticks[2];
} Input;

typedef struct {
    u8 pad000[0x210];
    Matrix turn;
    u8 pad250[0x40];
    Matrix place;
    Matrix move;
} Work;
#define WORK ((Work *) 0x70003000)

void pad_ignore(s32, s32);
s32 sound_play(s32);
void sound_stop(s32);
void mat_turn_y(Matrix *, f32);
void mat_face(VecUnion *, s128);
s32 map_hit_line(s128, s128, s32, s32, s32, u64);
s128 camera_eye(s32);
void camera_look_around(s32, s32);
void func_00271000(s32, s32, f32);
s32 camera_is_free(void);
void camera_shake(f32, f32, f32, s32);
s32 effect_make_turned(s128, s128, s128, f32);
s128 shot_make(s128, s128, s128, s32, s128);
s32 shot_exists(s32);
void player_vibrate_level(s32, s32, f32);
s32 player_get(s32);
void func_002C6680(s128, s32);
void vehicle_tank_aim(s32);

extern f32 D_00535940, D_00535944;
extern Input D_003E01C0;
extern VecUnion D_004D5D00[], D_004D5D20[], D_004D5D40[];
extern VecUnion D_0051FD90[], D_0051FDA0[], D_0051FDB0[], D_0051FDC0[], D_0051FDD0[], D_0051FDE0[];

/* One frame of a tank that is driven with the two sticks. */
void vehicle_tank_step(Tank *self) {
    VecUnion position;
    VecUnion direction;
    VecUnion speed;
    s32 hits[4];
    VecUnion *corners = self->part->corners;
    VecUnion *springs = self->part->springs;
    Player *player = (Player *) player_get(0);
    f32 left_speed;
    f32 right_speed;
    s32 i;

    if (camera_is_free() && self->unk5C != 0) {
        vehicle_tank_aim((s32) self);
    }
    position.v = self->position.v;
    direction.v = self->direction.v;
    speed.v = self->speed.v;
    if (self->unk5C == 0) {
        speed.f[0] = 0.0f;
        speed.f[2] = 0.0f;
    } else {
        if (!camera_is_free() && (D_003E01C0.pressed & 0x100)) {
            camera_look_around(1, (s32) self);
            func_00271000(0, 0, 0.0f);
            pad_ignore(0, 0x100);
        }
        if (!camera_is_free() && (D_00535940 > 0.0f || D_00535944 > 0.0f)) {
            f32 power = 0.0f;
            f32 limit = 0.99999995f;
            f32 left = D_003E01C0.sticks[0].y;
            f32 right = D_003E01C0.sticks[1].y;

            if (float_abs(left) != 0.0f || float_abs(right) != 0.0f) {
                mat_turn_y(&WORK->turn, left * 0.019198617f + right * -0.019198617f);
                direction.v = mat_apply(&WORK->turn, direction.v);
            }
            if ((left > 0.0f && right < 0.0f) || (left < 0.0f && right > 0.0f)) {
                power = 0.0f;
                limit = 0.29999996f;
            } else if (left < 0.0f && right < 0.0f) {
                power = float_min(-(left + right), 1.1f);
            } else if (left > 0.0f && right > 0.0f) {
                power = float_max(-(left + right), -1.1f);
            } else if (left != 0.0f && right == 0.0f) {
                power = left * -0.2f;
                limit = 0.39999995f;
            } else if (left == 0.0f && right != 0.0f) {
                power = right * -0.2f;
                limit = 0.39999995f;
            }
            speed.f[0] += direction.f[0] * 0.1f * power;
            speed.f[2] += direction.f[2] * 0.1f * power;
            if (vec_x(vec_length(vec_with_y(speed.v, 0.0f))) > limit) {
                speed.f[0] *= 0.9f;
                speed.f[2] *= 0.9f;
            }
            if (D_003B20A0.frame % 15U == 0) {
                camera_shake(0.3f, 10.5f, 0.0f, 0x13);
            }
            if (self->part->sound < 0) {
                self->part->sound = sound_play(0x21A0);
            }
            if ((D_003B20A0.frame & 3) == 0 && random_unit() < 0.5f) {
                s128 place = self->part->unk1F0.v;

                effect_make_turned(D_0051FD90[0].v, place, 0, random_unit() * 0.4f + 0.4f);
                effect_make_turned(D_0051FDA0[0].v, place, 0, random_unit() * 0.8f + 0.2f);
            }
            if ((D_003B20A0.frame & 3) == 0 && random_unit() < 0.5f) {
                s128 place = self->part->unk200.v;

                effect_make_turned(D_0051FDB0[0].v, place, 0, random_unit() * 0.4f + 0.4f);
                effect_make_turned(D_0051FDC0[0].v, place, 0, random_unit() * 0.8f + 0.2f);
            }
        } else {
            speed.f[0] *= 0.8f;
            speed.f[2] *= 0.8f;
            sound_stop(self->part->sound);
            self->part->sound = -1;
        }
        if (D_003E01C0.held & 2) {
            self->part->gun_wait -= 1.0f;
            if (self->part->gun_wait <= 0.0f) {
                s128 target = camera_eye(-1);
                s128 way = direction.v;
                s32 k;

                for (k = 0; k < 2; k++) {
                    VecUnion place;

                    place.v = self->part->guns[k].v;
                    if (camera_is_free()) {
                        way = vec_normalize(vec_sub(vec_add(self->part->unk200.v, vec_only_y(3.9999998f)), target));
                        place.f[1] = low_float(prot3w(target)) + -4.9999996f;
                    }
                    way = vec_scale(way, 1.9999999f);
                    shot_make(D_0051FDD0[0].v, place.v, way, 7, vec_set(50.0f, 200.0f, 0.0f, 0.0f));
                }
                sound_play(0x21A1);
                self->part->gun_wait = (f32) FRAMES(9);
            }
        } else {
            self->part->gun_wait = 0.0f;
        }
        if ((D_003E01C0.pressed & 4) && self->part->cannon_wait == 0.0f && !shot_exists(8)) {
            s128 place = self->part->cannon.v;
            s128 way = direction.v;

            if (camera_is_free()) {
                way = vec_normalize(vec_sub(self->part->unk200.v, self->position.v));
            }
            way = vec_scale(way, 1.9999999f);
            shot_make(D_0051FDE0[0].v, place, way, 8, vec_set(120.0f, 200.0f, 0.0f, 0.0f));
            sound_play(0x21A2);
            player_vibrate_level((s32) player, 0x10, 0.8f);
            self->part->cannon_wait = player->unk484;
        }
    }
    if (self->part->cannon_wait != 0.0f) {
        self->part->cannon_wait -= 1.0f;
    }
    mat_face((VecUnion *) &WORK->turn, direction.v);
    WORK->turn.row[3] = position.v;
    for (i = 0; i < 4; i++) {
        s128 corner = mat_apply(&WORK->turn, D_004D5D40[i].v);

        corners[i].f[0] = low_float(corner);
        corners[i].f[2] = low_float(pcpyud_a0(corner));
        corners[i].v = vec_add_xyz(corners[i].v, springs[i].v);
        {
            VecUnion point;
            VecUnion normal;

            hits[i] = map_hit_line(vec_add(corners[i].v, D_004D5D20[0].v), vec_add(corners[i].v, D_004D5D20[1].v), (s32) &point, (s32) &normal, 7, (u32) self);
            if (hits[i] == 0) {
                springs[i].f[1] = float_min(springs[i].f[1] + -0.044999995f, -0.99999995f);
            } else if (hits[i] == 1) {
                springs[i].f[1] = 0.0f;
            } else if (hits[i] == 2) {
                corners[i].f[1] = point.f[1];
                if (springs[i].f[1] < -0.6f) {
                    springs[i].f[1] *= -0.5f;
                    if (springs[i].f[1] < 0.3f) {
                        springs[i].f[1] = 0.0f;
                    }
                }
            }
        }
    }
    if (self->unk5C == 0) {
        f32 x = direction.f[0] * 0.07f;
        f32 z = direction.f[2] * 0.07f;

        if ((!hits[0] || !hits[2]) && hits[1] && hits[3]) {
            speed.f[0] += x;
            speed.f[2] += z;
        }
        if (hits[0] && hits[1] && (!hits[2] || !hits[3])) {
            speed.f[0] += z;
            speed.f[2] -= x;
        }
        if (hits[2] && hits[3] && (!hits[0] || !hits[1])) {
            speed.f[0] -= z;
            speed.f[2] += x;
        }
    }
    position.f[1] = (corners[0].f[1] + corners[1].f[1] + corners[2].f[1] + corners[3].f[1]) * 0.25f;
    {
        VecUnion point;
        VecUnion normal;

        if (map_hit_line(vec_add(position.v, vec_only_y(5.0f)), vec_add(position.v, vec_only_y(-2.9999998f)), (s32) &point, (s32) &normal, 7, (u32) self) == 2) {
            player->slope = float_clamp(vec_x(vec_dot(direction.v, normal.v)), -1.0f, 1.0f);
        }
    }
    {
        s128 a = vec_scale_xyz(vec_add_xyz(corners[0].v, corners[2].v), 0.5f);
        s128 b = vec_scale_xyz(vec_add_xyz(corners[1].v, corners[3].v), 0.5f);
        s128 c = vec_scale_xyz(vec_add_xyz(corners[0].v, corners[1].v), 0.5f);
        s128 d = vec_scale_xyz(vec_add_xyz(corners[2].v, corners[3].v), 0.5f);

        WORK->turn.row[0] = vec_normalize(vec_sub(d, c));
        WORK->turn.row[2] = vec_normalize(vec_sub(a, b));
        WORK->turn.row[1] = vec_normalize(vec_cross(WORK->turn.row[2], WORK->turn.row[0]));
        WORK->turn.row[3] = unit_w();
    }
    mat_identity(&WORK->move);
    WORK->move.row[3] = position.v;
    mat_mul(&WORK->turn, &WORK->move, &WORK->turn);
    mat_copy(&self->matrix, &WORK->turn);
    self->position.v = position.v;
    self->direction.v = direction.v;
    self->speed.v = speed.v;
    if (self->unk5C != 0) {
        mat_copy(&WORK->place, &self->matrix);
        WORK->place.row[3] = self->position.v;
        mat_copy(&self->shown, &WORK->place);
    }
    left_speed = (s32) (D_003E01C0.sticks[0].y * 240.0f);
    right_speed = (s32) (D_003E01C0.sticks[1].y * 240.0f);
    if (self->unk5C == 0) {
        left_speed = right_speed = 0.0f;
    }
    func_002C6680(D_004D5D00[0].v, (s32) left_speed);
    func_002C6680(D_004D5D00[1].v, (s32) right_speed);
}
