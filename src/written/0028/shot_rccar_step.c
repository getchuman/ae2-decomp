#include "common.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "float_minmax.h"
#include "messages.h"
#include "game.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad000[0x10];
    VecUnion position;
    VecUnion direction;
    u8 pad030[0x160];
    Matrix matrix;
    u8 pad1D0[0x48];
    s8 state;
    s8 carried;
    u8 pad21A;
    s8 unk21B;
    u8 pad21C[0x44];
    Matrix move;
    Matrix turn;
    u8 pad2E0[0x10];
    f32 unk2F0;
    u8 pad2F4[0x3C];
    VecUnion unk330;
    u8 pad340[0xB0];
    VecUnion speed;
} Board;

typedef struct {
    u8 pad000[0x8A0];
    VecUnion position;
    u8 pad8B0[0x7D4];
    s32 sound;
} Player;

typedef struct {
    u8 pad000[0x29C];
    s32 level;
} Settings;

typedef struct {
    f32 speed;
    f32 volume;
} Level;

/* What func_00276628 prepares and func_00276670 reads. */
typedef struct {
    VecUnion *position;
    VecUnion *direction;
    VecUnion *speed;
    VecUnion *shift;
    VecUnion *push;
    VecUnion *unk14;
    VecUnion *unk18;
    u8 pad1C[4];
    VecUnion unk20;
    VecUnion unk30;
    f32 angles[8];
    f32 lengths[8];
    f32 heights[4];
    s32 count;
    s32 height_count;
    s32 mask;
    u8 pad9C[4];
    u64 self;
    f32 radius;
    f32 unkAC;
    f32 unkB0;
    f32 unkB4;
    s32 unkB8;
    s32 unkBC;
    s8 unkC0;
    u8 padC1[0x2F];
} Body; /* size 0xF0 */

typedef struct {
    u8 pad000[0x210];
    Matrix turn;
    u8 pad250[0x80];
    Matrix move;
} Work;
#define WORK ((Work *) 0x70003000)

f32 float_cos(f32);
s32 sound_play(s32);
void sound_stop(s32);
void sound_set_gain(s32, f32);
void mat_face(VecUnion *, s128);
s32 map_find_hulls(s128, f32, s32, s64 *, s32);
s32 map_hit_line(s128, s128, s32, s32, s32, u64);
s32 func_001DB9E0(s32);
s128 direction_turn_towards(s128, s128, f32);
s64 camera_set_motion(s32, u32, s32, f32);
s32 func_00270418(s32);
s32 camera_is_free(void);
void func_00276628(s32);
s32 func_00276670(s32);
s32 effect_make_turned(s128, s128, s128, f32);
void *effect_follow(void *, s32, s32, s32, s128);
void player_rccar_wave_stop(s32);
s32 player_state(void);
s32 player_get(s32);
s32 player_gadget(void);
s32 player_is_frozen(void);
s32 player_vehicle_kind(void);

extern s8 D_0053665C;
extern f32 D_00535944;
extern f32 D_003E0230[];
extern Settings D_003E0660;
extern VecUnion D_004D1A10[], D_004D1A80[], D_004D5320[];
extern Level D_004D1A50[];
extern VecUnion D_0051E750[], D_0051E760[];
extern VecUnion D_005D9F80[], D_005DBFA0[], D_005DBFE0[];

/* One frame of a board that floats on four points. */
void shot_rccar_step(Board *self) {
    VecUnion position;
    VecUnion direction;
    VecUnion speed;
    VecUnion shift;
    VecUnion push;
    Player *player = (Player *) player_get(0);
    s32 touched;
    s32 level = D_003E0660.level;
    s32 mode = player_state();
    s32 riding;
    s32 far;
    s32 grounded;
    s32 first;
    s32 most;
    f32 last_angle;
    s32 i;

    touched = 0;
    if (D_003B20A0.pause != 0 || player_is_frozen()) {
        player_rccar_wave_stop((s32) player);
        return;
    }
    if (self->state == 4) {
        return;
    }
    if (self->unk21B != 0) {
        return;
    }
    riding = player_gadget() == 6;
    far = vec_x(vec_length(vec_sub(player->position.v, self->unk330.v))) > 150.0f;
    if ((D_00535944 == 0.0f || !riding || far || player_vehicle_kind() >= 0) && func_00270418(-2) == (s32) self) {
        camera_set_motion(-2, 0, 0, 0.0f);
    } else if (D_00535944 > 0.0f && riding && !far && func_00270418(-2) == 0 && player_vehicle_kind() < 0) {
        camera_set_motion(-2, 1, (s32) self, 0.0f);
    }
    if (camera_is_free()) {
        player_rccar_wave_stop((s32) player);
    }
    direction.v = self->direction.v;
    speed.v = self->speed.v;
    position.v = self->position.v;
    {
        s128 below = vec_add(position.v, vec_set(0.0f, -0.8f, 0.0f, 0.0f));

        D_005D9F80[0].v = below;
    }
    {
        s64 found[32];
        s32 count = map_find_hulls(vec_add(position.v, vec_only_y(-0.49999998f)), 0.1f, 0x80, found, 0x20);
        s32 k;

        for (k = 0; k < count; k++) {
            s64 thing = found[k];
            s32 kind = func_001DB9E0((s32) thing);

            if (kind & 0x20000) {
                send_message_8((s32) self, 0, (s32) player, 1, 1, 0, 0);
                return;
            }
            if (kind & 0x6000000) {
                touched = 1;
            }
        }
    }
    if (riding && D_003E0230[0] > 0.0f && mode != 0x11 && mode != 0x12 && mode != 9 && mode != 0x2D && mode != 0x28 && mode != 0x29 &&
        mode != 0x2A && mode != 0x2B && mode != 0x2C && mode != 0xE && mode != 0xF && player_vehicle_kind() < 0) {
        f32 rate;

        if (D_0053665C == 0) {
            speed.f[0] += D_004D5320[0].f[0] * 0.20999997f;
            speed.f[2] += D_004D5320[0].f[2] * 0.20999997f;
            rate = 0.27925265f;
        } else {
            rate = 0.05235987f;
        }
        direction.v = direction_turn_towards(direction.v, vec_normalize(D_004D5320[0].v), rate);
        if (vec_x(vec_dot(direction.v, self->direction.v)) < float_cos(0.08726645f)) {
            f32 power = float_clamp(D_00535944, 0.5f, 1.0f) * 0.8f;

            speed.f[0] *= power;
            speed.f[2] *= power;
            if (D_003E0660.level != 4) {
                f32 lift = float_min(vec_x(vec_length(vec_with_y(speed.v, 0.0f))) * 0.2f, 0.2f);

                if (low_float(prot3w(vec_cross(direction.v, self->direction.v))) > 0.0f) {
                    if (D_005DBFE0[0].f[1] < lift) {
                        D_005DBFE0[0].f[1] += lift;
                    }
                    if (D_005DBFE0[1].f[1] < lift) {
                        D_005DBFE0[1].f[1] += lift;
                    }
                } else {
                    if (D_005DBFE0[2].f[1] < lift) {
                        D_005DBFE0[2].f[1] += lift;
                    }
                    if (D_005DBFE0[3].f[1] < lift) {
                        D_005DBFE0[3].f[1] += lift;
                    }
                }
            }
        }
        {
            f32 limit = PER_FRAME(D_004D1A50[level].speed);
            s128 flat = vec_with_y(speed.v, 0.0f);
            s32 period;

            if (vec_x(vec_length(flat)) > limit) {
                s128 slow = vec_scale(vec_normalize(flat), limit);

                speed.f[0] = low_float(slow);
                speed.f[2] = low_float(pcpyud_a0(slow));
            }
            period = (s32) (16.0f - vec_x(vec_length(flat)) / limit * 12.0f);
            period = (s32) float_clamp(period, 4.0f, 16.0f);
            if (D_003B20A0.frame % period == 0) {
                s32 spray = effect_make_turned(D_0051E750[0].v, 0, 0, random_unit() * 0.25f + 0.2f);

                effect_follow((void *) spray, (s32) D_005D9F80, 0, 0, 0);
                effect_make_turned(D_0051E760[0].v, D_005D9F80[0].v, 0, random_unit() * 0.5f + 0.6f);
            }
        }
        if (player->sound < 0) {
            f32 volume = D_004D1A50[D_003E0660.level].volume;

            player->sound = sound_play(0x870);
            if (player->sound >= 0) {
                sound_set_gain(player->sound, volume);
            }
        }
    } else {
        if (D_0053665C == 0) {
            speed.f[0] *= 0.75f;
            speed.f[2] *= 0.75f;
        }
        if (player->sound >= 0) {
            sound_stop(player->sound);
            player->sound = -1;
            sound_play(0x871);
        }
    }
    {
        VecUnion point;
        VecUnion normal;
        VecUnion points[4];
        VecUnion normals[4];
        s32 hits[4];

        if (map_hit_line(vec_add(position.v, D_004D1A80[0].v), vec_add(position.v, D_004D1A80[1].v), (s32) &point, (s32) &normal, 7, 0) == 2) {
            position.f[1] = point.f[1];
        }
        mat_face((VecUnion *) &WORK->turn, direction.v);
        WORK->turn.row[3] = position.v;
        grounded = 0;
        for (i = 0; i < 4; i++) {
            f32 length;
            s128 corner = mat_apply(&WORK->turn, D_004D1A10[i].v);

            D_005DBFA0[i].f[0] = low_float(corner);
            D_005DBFA0[i].f[2] = low_float(pcpyud_a0(corner));
            D_005DBFE0[i].f[1] = float_max(D_005DBFE0[i].f[1] + -0.12999999f, -3.9999998f);
            D_005DBFA0[i].v = vec_add_xyz(D_005DBFA0[i].v, D_005DBFE0[i].v);
            length = vec_x(vec_length(D_004D1A10[i].v));
            D_005DBFA0[i].v = vec_add(position.v, vec_with_length(vec_sub(D_005DBFA0[i].v, position.v), length));
            hits[i] = map_hit_line(vec_add(D_005DBFA0[i].v, D_004D1A80[0].v), vec_add(D_005DBFA0[i].v, D_004D1A80[1].v), (s32) &points[i], (s32) &normals[i], 7, 0);
            if (touched && hits[i] == 2) {
                speed.f[0] += normals[i].f[0] * 0.5f;
                speed.f[2] += normals[i].f[2] * 0.5f;
            }
        }
        /* matching device: do { } while (0) around the load, and the two numbers for the carried board set here and not where they
           are used. Together they keep the load in front of the constants of the loop below; without them it comes six
           instructions later. */
        do {
            first = hits[0];
        } while (0);
        most = 5;
        last_angle = 3.9269901f;
        for (i = 0; i < 4; i++) {
            if (hits[i] != 0 && D_005DBFE0[i].f[1] <= 0.0f) {
                grounded++;
                if (hits[i] == 2) {
                    D_005DBFA0[i].f[1] = points[i].f[1];
                    D_005DBFE0[i].f[1] = float_min(D_005DBFE0[i].f[1] * -0.2f, 0.4f);
                    if (D_005DBFE0[i].f[1] < 0.05f) {
                        D_005DBFE0[i].f[1] = 0.0f;
                    }
                } else if (hits[i] == 1) {
                    D_005DBFE0[i].f[1] = 0.0f;
                }
            }
        }
        D_0053665C = grounded == 0;
        if (D_0053665C == 0) {
            f32 x = direction.f[0] * 0.07f;
            f32 z = direction.f[2] * 0.07f;

            if ((!first || !hits[2]) && hits[1] && hits[3]) {
                speed.f[0] += x;
                speed.f[2] += z;
            }
            if (first && hits[1] && (!hits[2] || !hits[3])) {
                speed.f[0] += z;
                speed.f[2] -= x;
            }
            if (hits[2] && hits[3] && (!first || !hits[1])) {
                speed.f[0] -= z;
                speed.f[2] += x;
            }
        }
        for (i = 0; i < 4; i++) {
            f32 length = vec_x(vec_length(D_004D1A10[i].v));

            D_005DBFA0[i].v = vec_add(position.v, vec_with_length(vec_sub(D_005DBFA0[i].v, position.v), length));
        }
        position.f[1] = (D_005DBFA0[0].f[1] + D_005DBFA0[1].f[1] + D_005DBFA0[2].f[1] + D_005DBFA0[3].f[1]) * 0.25f;
        shift.v = 0;
        if (self->carried) {
            shift.v = vec_sub_xyz(mat_apply(&self->move, position.v), position.v);
            direction.v = mat_apply(&self->turn, direction.v);
        }
        push.v = 0;
        {
            Body body;
            VecUnion unk360;
            VecUnion unk370;
            s128 way;

            func_00276628((s32) &body);
            body.unkC0 = 0;
            body.position = &position;
            body.direction = &direction;
            body.speed = &speed;
            body.shift = &shift;
            body.push = &push;
            body.unk14 = &unk360;
            body.unk18 = &unk370;
            body.unk20.v = 0;
            body.unkBC = body.unkB8 = -1;
            body.radius = 2.9999998f;
            body.unkAC = 1.9999999f;
            body.unkB4 = 0.5f;
            body.mask = 7;
            body.self = (u32) self;
            way = direction.v;
            if (self->carried) {
                s128 flat = vec_with_y(self->move.row[3], 0.0f);

                if (vec_x(vec_length(flat)) >= 0.1f) {
                    body.unk30.v = vec_normalize(flat);
                }
            }
            body.unk30.v = way;
            body.height_count = 2;
            body.heights[0] = 2.8999997f;
            body.heights[1] = 2.7f;
            body.unkB0 = -4.9999996f;
            body.count = 3;
            body.angles[0] = 0.0f;
            body.angles[1] = -0.9599309f;
            body.angles[2] = 0.9599309f;
            body.lengths[0] = body.radius;
            body.lengths[1] = body.radius * 0.9f;
            body.lengths[2] = body.radius * 0.9f;
            if (self->carried) {
                body.count = most;
                body.angles[3] = 2.3561941f;
                body.angles[4] = last_angle;
                body.lengths[3] = body.radius * 0.9f;
                body.lengths[4] = body.radius * 0.9f;
            }
            func_00276670((s32) &body);
        }
        position.v = vec_add_xyz(position.v, push.v);
        position.v = vec_add_xyz(position.v, speed.v);
        position.v = vec_add_xyz(position.v, shift.v);
        {
            s32 k;

            for (k = 0; k < 4; k++) {
                D_005DBFA0[k].v = vec_add_xyz(D_005DBFA0[k].v, shift.v);
            }
        }
        self->direction.v = direction.v;
        self->position.v = self->unk330.v = position.v;
        self->speed.v = speed.v;
        {
            s128 a = vec_scale_xyz(vec_add_xyz(D_005DBFA0[0].v, D_005DBFA0[2].v), 0.5f);
            s128 b = vec_scale_xyz(vec_add_xyz(D_005DBFA0[1].v, D_005DBFA0[3].v), 0.5f);
            s128 c = vec_scale_xyz(vec_add_xyz(D_005DBFA0[0].v, D_005DBFA0[1].v), 0.5f);
            s128 d = vec_scale_xyz(vec_add_xyz(D_005DBFA0[2].v, D_005DBFA0[3].v), 0.5f);

            WORK->turn.row[0] = vec_normalize(vec_sub(d, c));
            WORK->turn.row[2] = vec_normalize(vec_sub(a, b));
            WORK->turn.row[1] = vec_normalize(vec_cross(WORK->turn.row[2], WORK->turn.row[0]));
            WORK->turn.row[3] = unit_w();
        }
        mat_identity(&WORK->move);
        WORK->move.row[3] = position.v;
        mat_mul(&WORK->turn, &WORK->move, &WORK->turn);
        mat_copy(&self->matrix, &WORK->turn);
        self->unk2F0 = float_min((self->unk2F0 + 0.03f) * 1.1f, 1.0f);
    }
}
