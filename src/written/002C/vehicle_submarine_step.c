#include "common.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "float_minmax.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad00[0x40];
    s32 model;
    s32 motion;
    f32 frame;
    u8 pad4C[0xF4];
    f32 speed;
    f32 wait;
    f32 lean;
    f32 swing;
    f32 swing_angle;
    f32 unk154;
    f32 unk158;
    f32 unk15C;
    f32 unk160;
} Part;

typedef struct {
    u8 pad000[0x4C];
    f32 height;
    u8 pad050[4];
    Part *part;
    u8 pad058[4];
    s32 unk5C;
    u8 pad060[0x1D0];
    VecUnion position;
    u8 pad240[0x10];
    VecUnion speed;
    u8 pad260[0x20];
    VecUnion direction;
    VecUnion unk290;
    Matrix matrix;
    Matrix shown;
    u8 pad320[0x1F8];
    s8 unk518;
    u8 pad519[0x2B];
    f32 turn;
    f32 turn_speed;
    f32 pitch;
    f32 pitch_speed;
    f32 unk554;
    s32 unk558;
    s8 under;
    u8 pad55D[4];
    s8 unk561;
    u8 pad562[0x32];
    f32 water;
    f32 screw_speed;
    f32 screw;
    f32 unk5A0;
    u8 pad5A4[0x38];
    s32 sounds[2];
} Boat;

typedef struct {
    u8 pad000[0x3C8];
    f32 unk3C8;
    u8 pad3CC[0xBC];
    f32 unk488;
    u8 pad48C[0x594];
    f32 water;
} Player;

typedef struct {
    f32 unk0;
    f32 y;
    u8 pad08[0x38];
} Stick; /* size 0x40 */

typedef struct {
    s32 unk0;
    u32 pressed;
    u8 pad08[8];
    Stick sticks[2];
} Input;

typedef struct {
    s128 unk0;
    VecUnion name;
    s128 unk20;
} Kind; /* size 0x30 */

typedef struct {
    u8 pad000[0x250];
    Matrix scale;
    Matrix place;
} Work;
#define WORK ((Work *) 0x70003000)

s32 sound_play(s32);
void sound_stop(s32);
s32 map_hit_line(s128, s128, s32, s32, s32, u64);
s32 effect_make_turned(s128, s128, s128, f32);
s128 shot_make(s128, s128, s128, s32, s128);
s32 shot_exists(s32);
void player_vibrate_level(s32, s32, f32);
s32 player_get(s32);
void vehicle_find_water(s32, s128);
void vehicle_turn_to(s32, s128, f32);
s32 motion_find(s128);
s32 model_find(s128);

extern f32 D_00535940, D_00535944;
extern Input D_003E01C0;
extern VecUnion D_004D5310[], D_004D5340[];
extern Kind D_004D5DA0[], D_004D5DD0[];
extern VecUnion D_0051FF10[], D_0051FF20[], D_0051FF30[];

/* vec_with_w with the packing in one register: the first two instructions have the same result. vec_with_w of mmi.h, with a
   register for each, gives another order of the arguments here. */
static inline s128 vec_replace_w(s128 v, f32 w) {
    s128 high;

    __asm__("ppacw %0,%2,%1" : "=r"(high) : "r"(v), "r"(w));
    __asm__("prot3w %0,%1" : "=r"(high) : "r"(high));
    __asm__("pcpyld %0,%2,%1" : "=r"(v) : "r"(v), "r"(high));
    return v;
}

/* One frame of a vehicle that drives under water. */
void vehicle_submarine_step(Boat *self) {
    Player *player = (Player *) player_get(0);
    Part *part;
    f32 way;
    s32 hit;

    vehicle_find_water((s32) self, vec_add(self->position.v, vec_set(0.0f, -1.9999999f, 0.0f, 0.0f)));
    if (self->unk518 == 0) {
        self->speed.f[1] = float_max(self->speed.f[1] + -0.1f, -4.9999996f);
    }
    self->unk5A0 = float_mod(self->unk5A0 + 0.08726645f, 6.2831851f);
    part = self->part;
    part->frame = part->frame * 0.9f + (f32) (s32) part->speed * 0.1f;
    if (part->speed == 0.0f && float_abs(part->frame) <= 0.3f) {
        part->motion = model_find(D_004D5DA0[0].name.v);
        part->model = motion_find(D_004D5DD0[0].name.v);
        part->frame = 0.0f;
    }
    part = self->part;
    part->unk154 = part->unk154 * 0.95f + part->unk158;
    part->unk15C = part->unk15C * 0.95f + part->unk160;
    part->unk158 = -part->unk158 * 0.02f;
    part->unk160 = -part->unk160 * 0.02f;
    if (self->unk5C == 0) {
        if (self->unk518 != 0) {
            self->position.f[1] = self->water + 1.9999999f;
        }
        if (self->unk561 == 0) {
            part->swing = part->swing * 0.3f + 0.69999993f;
            part->swing_angle = float_mod(part->swing_angle + 0.038397234f, 6.2831851f);
        }
        self->turn *= 0.9f;
        self->pitch *= 0.9f;
        self->speed.f[0] = self->speed.f[2] = 0.0f;
        return;
    }
    if (D_00535940 > 0.0f) {
        f32 fall;
        f32 length;

        if (D_00535940 > 0.5f) {
            vehicle_turn_to((s32) self, vec_normalize(D_004D5310[0].v), 0.0f);
        }
        part = self->part;
        part->lean = float_min(part->lean + 0.0069813151f, 0.0349065814f);
        if (part->lean >= 0.0349065814f && vec_x(vec_dot(self->direction.v, self->unk290.v)) > 0.999847f) {
            part->lean = self->unk554 = 0.0f;
        }
        self->unk554 = part->lean;
        vec_x(vec_dot(self->direction.v, self->unk290.v)); /* calculated and not used */
        fall = self->speed.f[1];
        self->speed.f[1] = 0.0f;
        self->speed.v = vec_add_xyz(self->speed.v, vec_scale(self->direction.v, D_00535940 * 0.2f));
        length = vec_x(vec_length(self->speed.v));
        if (length > 0.99999995f) {
            length = 0.99999995f;
            self->speed.v = vec_with_length(self->speed.v, length);
        }
        self->speed.f[1] = fall;
        self->pitch *= 0.985f;
    } else {
        self->speed.f[0] *= 0.96f;
        self->speed.f[2] *= 0.96f;
        vehicle_turn_to((s32) self, self->direction.v, 0.0f);
        self->part->lean = 0.0f;
    }
    way = player->unk3C8 != 0.0f ? -1.0f : 1.0f;
    way *= D_003E01C0.sticks[1].y;
    if (D_004D5340[0].f[2] != 0.0f) {
        f32 low = -0.3490658f;
        f32 high = 0.3490658f;

        self->pitch_speed = float_clamp(self->pitch_speed + way * 0.0017453288f, -0.022689274f, 0.022689274f);
        self->pitch = float_clamp(float_mod(self->pitch + self->pitch_speed, 6.2831851f), low, high);
    } else {
        self->pitch_speed *= 0.02f;
    }
    if (D_00535940 >= 1.0f) {
        f32 side = low_float(prot3w(vec_cross(self->direction.v, D_004D5310[0].v))) * -0.00069813151f;

        if (vec_x(vec_dot(self->direction.v, self->unk290.v)) > 0.999847f) {
            self->turn_speed = 0.0f;
            self->turn *= 0.95f;
        } else {
            self->turn_speed = float_clamp(self->turn_speed + side, -0.026179934f, 0.026179934f);
            self->turn = float_clamp(float_mod(self->turn + self->turn_speed, 6.2831851f), -0.5235987f, 0.5235987f);
        }
    } else {
        self->turn_speed *= 0.9f;
        self->turn *= 0.98f;
    }
    if (self->unk558 >= FRAMES(17)) {
        self->pitch *= 0.97f;
    }
    if (self->under != 0 && way < 0.0f) {
        self->pitch_speed = 0.0f;
        self->pitch *= 0.3f;
    }
    if (D_004D5340[0].f[2] != 0.0f) {
        self->speed.f[1] += self->pitch * -0.2f;
        self->speed.f[1] = float_clamp(self->speed.f[1], -0.8f, 0.89999992f);
    } else {
        self->speed.f[1] *= 0.5f;
    }
    if (self->unk5C != 0 && (D_00535940 > 0.0f || D_00535944 > 0.0f)) {
        if (self->sounds[0] < 0) {
            self->sounds[0] = sound_play(0x21D1);
        }
        if (self->sounds[1] < 0) {
            self->sounds[1] = sound_play(0x21D2);
        }
    } else {
        if (self->sounds[0] >= 0) {
            sound_stop(self->sounds[0]);
            self->sounds[0] = -1;
        }
        if (self->sounds[1] >= 0) {
            sound_stop(self->sounds[1]);
            self->sounds[1] = -1;
        }
    }
    if (self->under != 0) {
        f32 chance = random_unit();

        if (D_00535940 > 0.6f ? chance < 0.14f : chance < 0.08f) {
            effect_make_turned(D_0051FF10[0].v, vec_add_xyz(vec_with_y(self->position.v, self->water + 0.99999995f), vec_scale(self->speed.v, 3.0f)), 0, 2.0f);
        }
    }
    {
        VecUnion point;
        VecUnion normal;
        VecUnion above;
        VecUnion below;
        VecUnion other;
        s128 down = vec_set(0.0f, -5.0f, 0.0f, 0.0f);
        s128 next = vec_add(self->position.v, self->speed.v);

        hit = map_hit_line(vec_add(next, vec_set(0.0f, self->height, 0.0f, 0.0f)), vec_add(next, down), (s32) &point, (s32) &normal, 7, (u32) self);
        if (hit == 2) {
            f32 ground = point.f[1] - low_float(prot3w(down));

            if (float_abs(ground - self->position.f[1]) < 5.1999994f) {
                self->position.f[1] = ground;
            }
            self->speed.f[1] = 0.0f;
            if (self->pitch > 0.0f) {
                self->pitch *= 0.5f;
                if (self->pitch_speed > 0.0f) {
                    self->pitch_speed = 0.0f;
                }
            }
            if (self->position.f[1] > self->water + 1.9999999f) {
                self->position.f[1] = self->water + 1.9999999f;
                self->speed.f[0] = 0.0f;
                self->speed.f[2] = 0.0f;
            }
        }
        if (map_hit_line(self->position.v, vec_add(self->position.v, vec_set(0.0f, self->height, 0.0f, 0.0f)), (s32) &above, (s32) &other, 7, (u32) self) == 2) {
            above.f[1] -= 0.1f;
            if (map_hit_line(above.v, vec_sub(above.v, vec_set(0.0f, self->height, 0.0f, 0.0f)), (s32) &below, (s32) &other, 7, (u32) self) == 0) {
                self->position.f[1] = above.f[1] - self->height;
                self->speed.f[1] = 0.0f;
            } else {
                self->position.f[1] = above.f[1];
                self->speed.f[1] = 0.0f;
            }
        }
    }
    if (self->position.f[1] > self->water + 1.9999999f) {
        self->position.f[1] = self->water + 1.9999999f;
    }
    if ((D_003E01C0.pressed & 4) && self->part->wait == 0.0f && !shot_exists(9)) {
        s128 place;
        s128 way;

        place = vec_set(0.0f, 0.0f, 3.9999998f, 1.0f);
        place = vec_add_xyz(self->position.v, mat_apply(&self->matrix, place));
        way = vec_normalize(mat_apply(&self->matrix, vec_axis_z()));
        shot_make(D_0051FF20[0].v, place, vec_replace_w(way, 0.0f), 9, vec_set(40.0f, 100.0f, 0.0f, 0.0f));
        sound_play(0x21D3);
        player_vibrate_level((s32) player, 0x10, 0.8f);
        self->part->wait = player->unk488;
    }
    part = self->part;
    if (part->wait != 0.0f) {
        part->wait -= 1.0f;
    }
    if (D_00535940 > 0.0f || D_00535944 > 0.0f) {
        self->screw_speed = float_clamp(self->screw_speed + 0.017453291f, 0.0f, 0.6981316f);
        if (self->under == 0 && random_unit() > 0.8f) {
            s128 place = vec_set(0.0f, 0.0f, -11.9999991f, 1.0f);

            place = vec_add_xyz(self->position.v, mat_apply(&self->matrix, place));

            effect_make_turned(D_0051FF30[0].v, place, 0, random_unit() * 2.0f + 1.0f);
        }
    } else {
        self->screw_speed *= 0.96f;
    }
    self->screw = float_mod(self->screw + 6.2831851f - self->screw_speed, 6.2831851f);
    part = self->part;
    if (D_00535940 > 0.0f || D_00535944 > 0.0f) {
        part->swing = part->swing * 0.2f + 0.199999975f;
        part->swing_angle = float_mod(part->swing_angle + 0.31415922f, 6.2831851f);
    } else {
        part->swing = part->swing * 0.3f + 0.69999993f;
        part->swing_angle = float_mod(part->swing_angle + 0.038397234f, 6.2831851f);
    }
    if (self->unk5C != 0) {
        ((Player *) player_get(0))->water = self->water;
        mat_copy(&WORK->place, &self->matrix);
        WORK->place.row[3] = vec_add_xyz(self->matrix.row[3], self->position.v);
        mat_set_scale(&WORK->scale, 0.8f);
        mat_mul(&WORK->place, &WORK->place, &WORK->scale);
        mat_copy(&self->shown, &WORK->place);
    }
}
