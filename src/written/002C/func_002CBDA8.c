#include "common.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "float_minmax.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    VecUnion position;
    u8 pad010[0x10];
    VecUnion corners[4];
    s32 knocks[4];
    s32 broken;
    u8 pad074[4];
    s32 drive_sound;
    s32 idle_sound;
} Part;

typedef struct {
    u8 pad000[0x10];
    VecUnion place;
    u8 pad020[0x34];
    Part *part;
    u8 pad058[4];
    s32 unk5C;
    u8 pad060[0x150];
    Matrix unk1B0;
    u8 pad1F0[0x40];
    VecUnion position;
    u8 pad240[0x10];
    VecUnion speed;
    u8 pad260[0x20];
    VecUnion direction;
    VecUnion unk290;
    Matrix matrix;
    Matrix shown;
    VecUnion shape[4];
    VecUnion corners[4];
    VecUnion springs[4];
    u8 pad3E0[0x139];
    s8 unk519;
    s8 unk51A;
    u8 pad51B[0x29];
    f32 turn;
    u8 pad548[0x4C];
    f32 water;
} Car;

typedef struct {
    u8 pad000[0x9B4];
    f32 unk9B4;
    u8 pad9B8[0x68];
    f32 water;
    u8 padA24[0x5BC];
    f32 slope;
} Player;

typedef struct {
    u8 pad00[0x1C];
    f32 height;
    u8 pad20[0x60];
} Kind; /* size 0x80 */

typedef struct {
    u8 pad000[0x210];
    Matrix turn;
    Matrix scale;
    Matrix place;
    Matrix move;
} Work;
#define WORK ((Work *) 0x70003000)

f32 func_001A2C40(f32);
s32 func_001B79C0(s32);
void func_001B7AF0(s32);
void func_001C9550(VecUnion *, s128);
s32 func_001D3CE0(s128, s128, s32, s32, s32, u64);
f32 func_0026FC98(s32);
f32 func_0026FDA8(s32, f32);
void func_00272058(f32, f32, f32, s32);
void func_00272070(f32, f32, f32, f32, s32, s128);
s32 func_002812C0(s128, s128, s128, f32);
void *func_002816E0(void *, s32, s32, s32, s128);
s32 func_002A2A88(s32, s32);
s32 func_002C3258(s32);
void func_002C49A8(s32);
void func_002C5E08(s32, s128);
void func_002C5F90(s32, s128, f32);
void func_002C6680(s128, s32);

extern f32 D_00535940, D_00535944;
extern VecUnion D_004D5310[], D_004D5320[], D_004D5E60[];
extern Kind D_004D5A10[];
extern VecUnion D_0051FF90[], D_0051FFA0[], D_0051FFB0[], D_0051FFC0[], D_0051FFD0[];

/* The sound of a spring that hits the ground. An inline function is an inference: its constants are loaded before the loop. */
static inline void bang(f32 y, f32 low, f32 high, Car *self) {
    f32 volume = float_clamp(y, low, high);

    func_00272070(volume + volume, 11.0f, volume * 1.8f, 200.0f, 0x23, self->position.v);
}

/* One frame of a car on four springs. */
void func_002CBDA8(Car *self) {
    s32 hits[4];
    s32 moving;
    s32 bumps;
    Player *player = (Player *) func_002C3258(0);
    f32 bounce;
    f32 rate;
    s32 i;

    moving = 0;
    bumps = 0;
    if (self->unk5C == 0) {
        self->speed.f[0] *= 0.85f;
        self->speed.f[2] *= 0.85f;
    } else if (D_00535940 > 0.0f && self->part->broken == 0) {
        f32 limit = D_00535940 * 3.6999996f;
        f32 power = D_00535940 * 0.499999973f;
        s128 way;
        s128 ahead;
        s128 aim;
        f32 along;
        f32 side;
        f32 drift;

        if (D_00535944 == 0.0f) {
            func_002C5F90((s32) self, vec_normalize(D_004D5310[0].v), 0.05235987f);
            self->speed.f[0] = self->speed.f[0] * 0.9f + self->direction.f[0] * power;
            self->speed.f[2] = self->speed.f[2] * 0.9f + self->direction.f[2] * power;
        } else {
            func_002C5F90((s32) self, vec_normalize(D_004D5320[0].v), 0.043633223f);
            self->speed.f[0] *= 0.995f;
            self->speed.f[2] *= 0.995f;
        }
        {
            s128 flat = vec_with_y(self->speed.v, 0.0f);

            if (vec_x(vec_length(flat)) > limit) {
                s128 slow = vec_scale(vec_normalize(flat), limit);

                self->speed.f[0] = low_float(slow);
                self->speed.f[2] = low_float(pcpyud_a0(slow));
            }
        }
        if (D_003B20A0.unk44 % 15U == 0) {
            func_00272058(0.32f, 10.5f, 0.0f, 0x13);
        }
        moving = 1;
        func_001B7AF0(self->part->idle_sound);
        self->part->idle_sound = -1;
        if (self->part->drive_sound < 0) {
            self->part->drive_sound = func_001B79C0(0x21B9);
        }
        way = vec_normalize(vec_with_y(self->speed.v, 0.0f));
        ahead = vec_normalize(D_004D5310[0].v);
        aim = vec_normalize(D_004D5320[0].v);
        along = vec_x(vec_dot(way, ahead));
        side = low_float(prot3w(vec_cross(way, ahead)));
        drift = low_float(prot3w(vec_cross(way, aim)));
        if (self->part->broken == 0) {
            s32 left = -1;
            s32 right = -1;
            s32 sliding = float_abs(along) < func_001A2C40(0.3490658f);
            s32 period = (s32) (8.0f - float_min(D_00535940 + D_00535944, 1.0f) * 4.0f);
            f32 size = D_00535944 + 1.0f;
            s32 chance;

            if (sliding && side <= 0.0f) {
                if (D_003B20A0.unk44 % period == 0) {
                    right = random_below(2);
                }
                chance = 4;
                self->corners[2].f[1] += 0.23999997f;
                self->springs[2].f[1] += 0.079999984f;
                self->corners[3].f[1] += 0.3f;
                self->springs[3].f[1] += 0.079999984f;
            } else if (sliding && side > 0.0f) {
                if (D_003B20A0.unk44 % period == 0) {
                    left = random_below(2) + 2;
                }
                chance = 4;
                self->corners[0].f[1] += 0.23999997f;
                self->springs[0].f[1] += 0.079999984f;
                self->corners[1].f[1] += 0.3f;
                self->springs[1].f[1] += 0.079999984f;
            } else {
                if (D_003B20A0.unk44 % (period * 2) == 0) {
                    left = 0;
                }
                if ((D_003B20A0.unk44 + 3) % (period * 2) == 0) {
                    right = 2;
                }
                chance = 2;
            }
            if (D_00535944 > 0.0f) {
                chance = 4;
            }
            if (D_003B20A0.unk44 % period == 0 && random_below(10) < chance) {
                func_001B79C0(0x21C0);
            }
            if (left >= 0) {
                s32 smoke = func_002812C0(D_0051FF90[0].v, self->part->corners[left].v, 0, size);

                func_002816E0((void *) smoke, (s32) &self->part->corners[left], 0, 0, 0);
            }
            if (right >= 0) {
                s32 smoke = func_002812C0(D_0051FFA0[0].v, self->part->corners[right].v, 0, size);

                func_002816E0((void *) smoke, (s32) &self->part->corners[right], 0, 0, 0);
            }
        }
        self->turn = self->turn * 0.8f + (side * 0.12217303f + drift * 0.12217303f) * vec_x(vec_length(vec_with_y(self->speed.v, 0.0f))) * 0.054054052f;
    } else {
        if (self->part->broken == 0) {
            self->speed.f[0] *= 0.92f;
            self->speed.f[2] *= 0.92f;
        }
        moving = 0;
        self->unk290.v = self->direction.v;
        func_001B7AF0(self->part->drive_sound);
        self->part->drive_sound = -1;
        if (self->part->idle_sound < 0) {
            self->part->idle_sound = func_001B79C0(0x21B8);
        }
        self->turn *= 0.9f;
    }
    bounce = vec_x(vec_length(vec_with_y(vec_sub(self->position.v, self->part->position.v), 0.0f))) * 0.2702703f;
    self->part->position.v = self->position.v;
    func_001C9550((VecUnion *) &WORK->turn, self->direction.v);
    WORK->turn.row[3] = self->position.v;
    for (i = 0; i < 4; i++) {
        VecUnion point;
        VecUnion normal;
        s128 above;
        s128 below;
        f32 length;
        s128 corner = mat_apply(&WORK->turn, self->shape[i].v);

        self->corners[i].f[0] = low_float(corner);
        self->corners[i].f[2] = low_float(pcpyud_a0(corner));
        self->springs[i].f[0] = 0.0f;
        self->springs[i].f[2] = 0.0f;
        length = vec_x(vec_length(self->shape[i].v));
        self->corners[i].v = vec_add(self->position.v, vec_with_length(vec_sub(self->corners[i].v, self->position.v), length));
        above = vec_set(0.0f, float_abs(self->springs[i].f[1]) + 0.99999995f, 0.0f, 0.0f);
        below = vec_set(0.0f, D_004D5A10[2].height + -0.499999973f, 0.0f, 0.0f);
        hits[i] = func_001D3CE0(vec_add(self->corners[i].v, above), vec_add(self->corners[i].v, below), (s32) &point, (s32) &normal, 7, (u32) self);
        if (hits[i] == 0) {
            self->springs[i].f[1] = float_max(self->springs[i].f[1] + -0.1f, -5.9999996f);
            moving = 0;
        } else if (hits[i] == 1) {
            self->corners[i].f[1] += 0.6f;
            self->position.f[0] += self->direction.f[0] * 0.3f;
            self->position.f[2] += self->direction.f[2] * 0.3f;
        } else if (hits[i] == 2) {
            self->corners[i].f[1] = point.f[1];
            if (self->unk519 && D_00535940 > 0.3f && self->unk5C != 0 && self->part->broken == 0) {
                self->part->knocks[i]++;
            } else if (self->springs[i].f[1] < -0.2f) {
                f32 factor = bounce * -0.2f;

                bumps |= 1;
                if (self->springs[i].f[1] < -0.99999995f) {
                    s32 k;

                    bumps |= 2;
                    factor = bounce * -0.3f;
                    for (k = 0; k < 4; k++) {
                        func_002812C0(D_0051FFB0[0].v, self->part->corners[k].v, 0, random_unit() + 1.5f);
                    }
                }
                bang(self->springs[i].f[1] * -0.5f, 0.2f, 1.0f, self);
                self->springs[i].f[1] *= factor;
            } else if (self->springs[i].f[1] < 0.0f) {
                self->springs[i].f[1] = 0.0f;
            }
        }
        self->corners[i].v = vec_add_xyz(self->corners[i].v, self->springs[i].v);
    }
    if (self->part->knocks[0] >= 2 && self->part->knocks[2] >= 2) {
        f32 up;

        for (i = 0; i < 4; i++) {
            self->springs[i].f[1] += 3.29999974f;
            self->springs[i].f[0] += self->direction.f[0] * 3.4999998f;
            self->springs[i].f[2] += self->direction.f[2] * 3.4999998f;
            self->part->knocks[i] = 0;
        }
        up = random_unit() * 0.2f + 0.499999973f;
        self->springs[0].f[1] += up;
        self->springs[2].f[1] += up;
        up = random_unit() * 0.499999973f;
        self->springs[1].f[1] += up;
        self->springs[3].f[1] += up;
        self->part->broken = 1;
        func_001B79C0(0x64);
        func_001B79C0(0x1C7);
    }
    if (bumps) {
        self->part->broken = 0;
        if (bumps & 2) {
            func_001B79C0(0x21C1);
            func_001B79C0(0x21C0);
        }
    }
    {
        VecUnion point;
        VecUnion normal;

        if (func_001D3CE0(self->position.v, vec_add(self->position.v, vec_only_y(-100.0f)), (s32) &point, (s32) &normal, 7, (u32) self) == 0) {
            self->part->broken = 1;
        }
    if (self->part->broken != 0 && (D_003B20A0.unk44 & 3) == 0) {
        s32 k = random_below(4);
        s32 smoke = func_002812C0(D_0051FFC0[0].v, self->part->corners[k].v, 0, random_unit() * 0.5f + 0.3f);

        func_002816E0((void *) smoke, (s32) &self->part->corners[k], 0, 0, 0);
    }
    if (self->unk5C == 0) {
        f32 x = self->direction.f[0] * 0.07f;
        f32 z = self->direction.f[2] * 0.07f;

        if ((!hits[0] || !hits[2]) && hits[1] && hits[3]) {
            self->speed.f[0] += x;
            self->speed.f[2] += z;
        }
        if (hits[0] && hits[1] && (!hits[2] || !hits[3])) {
            self->speed.f[0] += z;
            self->speed.f[2] -= x;
        }
        if (hits[2] && hits[3] && (!hits[0] || !hits[1])) {
            self->speed.f[0] -= z;
            self->speed.f[2] += x;
        }
    }
    for (i = 0; i < 4; i++) {
        f32 length = vec_x(vec_length(self->shape[i].v));

        self->corners[i].v = vec_add(self->position.v, vec_with_length(vec_sub(self->corners[i].v, self->position.v), length));
    }
    self->position.f[1] = (self->corners[0].f[1] + self->corners[1].f[1] + self->corners[2].f[1] + self->corners[3].f[1]) * 0.25f;
    self->speed.f[1] = (self->springs[0].f[1] + self->springs[1].f[1] + self->springs[2].f[1] + self->springs[3].f[1]) * 0.25f;
    {
        s128 a = vec_scale_xyz(vec_add_xyz(self->corners[0].v, self->corners[2].v), 0.5f);
        s128 b = vec_scale_xyz(vec_add_xyz(self->corners[1].v, self->corners[3].v), 0.5f);
        s128 c = vec_scale_xyz(vec_add_xyz(self->corners[0].v, self->corners[1].v), 0.5f);
        s128 d = vec_scale_xyz(vec_add_xyz(self->corners[2].v, self->corners[3].v), 0.5f);

        WORK->turn.row[0] = vec_normalize(vec_sub(d, c));
        WORK->turn.row[2] = vec_normalize(vec_sub(a, b));
        WORK->turn.row[1] = vec_normalize(vec_cross(WORK->turn.row[2], WORK->turn.row[0]));
        WORK->turn.row[3] = unit_w();
    }
    mat_identity(&WORK->move);
    WORK->move.row[3] = self->position.v;
    mat_mul(&WORK->turn, &WORK->move, &WORK->turn);
    mat_copy(&self->unk1B0, &WORK->turn);
    {
        VecUnion point;
        VecUnion normal;
        s128 from = vec_add(self->position.v, vec_set(0.0f, 1.9999999f, 0.0f, 0.0f));
        s128 to = vec_add(self->position.v, vec_set(0.0f, -4.9999996f, 0.0f, 0.0f));

        if (func_001D3CE0(from, to, (s32) &point, (s32) &normal, 7, (u32) self) == 2) {
            player->slope = float_clamp(vec_x(vec_dot(self->direction.v, normal.v)) * 0.2f * (vec_x(vec_length(self->speed.v)) * 3.0f), -2.0f, 2.0f);
        } else {
            player->slope = float_clamp(self->speed.f[1] * -0.4f, -2.0f, 4.0f);
        }
    }
    }
    if (moving) {
        f32 old = func_0026FC98(-1);
        f32 lean = float_clamp((self->corners[2].f[1] - self->corners[0].f[1]) * 0.06f, -0.6981316f, 0.6981316f);

        func_0026FDA8(-1, lean * 0.05f + old * 0.95f);
    } else {
        func_0026FDA8(-1, func_0026FC98(-1) * 0.75f);
    }
    func_002C5E08((s32) self, self->position.v);
    if (self->unk51A) {
        if (self->unk5C != 0) {
            f32 keep = player->unk9B4;

            func_002A2A88(0, 0);
            player->unk9B4 = keep;
        } else {
            func_002A2A88(0, 0);
            func_002812C0(D_0051FFD0[0].v, vec_add(self->place.v, vec_set(0.0f, 4.9999996f, 0.0f, 0.0f)), 0, 2.0f);
            func_001B79C0(0x179);
            func_00272058(1.9999999f, 10.0f, 0.0f, 0x16);
            func_002C49A8((s32) self);
        }
        self->speed.f[0] *= 0.2f;
        self->speed.f[2] *= 0.2f;
    }
    if (self->unk5C != 0) {
        ((Player *) func_002C3258(0))->water = self->water;
        mat_copy(&WORK->place, &self->matrix);
        WORK->place.row[3] = self->position.v;
        mat_set_scale(&WORK->scale, 0.8f);
        mat_mul(&WORK->place, &WORK->place, &WORK->scale);
        mat_copy(&self->shown, &WORK->place);
    }
    rate = vec_x(vec_length(vec_with_y(self->speed.v, 0.0f))) * 300.0f;
    func_002C6680(D_004D5E60[0].v, (s32) rate);
}
