#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"

/* What the function shows of the camera. The names are guesses. */
typedef struct {
    u8 pad0[0x58];
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    f32 tilt;
    u8 pad6C[0x4];
    s32 mode;
    s32 area;
    f32 height;
    s32 kind;
    u8 pad80;
    s8 unk81;
    u8 pad82[0xE];
    VecUnion pos;
    VecUnion facing;
    u8 padB0[0x10];
    VecUnion unkC0;
    u8 padD0[0x6C];
    s32 unk13C;
    s32 unk140;
    u8 pad144[0xC];
    VecUnion eye;
    VecUnion target;
    u8 pad170[0x60];
    f32 unk1D0;
    f32 unk1D4;
    f32 unk1D8;
    f32 unk1DC;
    u8 pad1E0[0xC];
    f32 unk1EC;
    s8 unk1F0;
    s8 unk1F1;
    u8 pad1F2[0x2];
    s32 unk1F4;
    s32 unk1F8;
    s32 unk1FC;
    s32 unk200;
    u8 pad204[0x8];
    s8 unk20C;
    s8 unk20D;
    u8 pad20E[0x6];
    f32 angle;
    f32 unk218;
    u8 pad21C[0x38];
    f32 unk254;
} Camera;

typedef struct {
    u8 pad0[0x68];
    f32 unk68;
    u8 pad6C[0x104];
    f32 x, z;
    f32 radius;
} Focus;

f32 func_001A2D50(f32); /* the arc tangent */
s32 func_001D3CE0(s128, s128, s128 *, s128 *, s32, u64);
void func_002710C8(s32, s32, s128);
extern Focus D_004D08F0;

/* The angle of (z, x), in -pi..pi. */
static inline f32 angle_of(f32 z, f32 x) {
    f32 angle;

    if (z == 0.0f) {
        angle = 1.5707963f;
        if (x < 0.0f) {
            angle = -1.5707963f;
        }
    } else {
        angle = func_001A2D50(x / z);
        if (z < 0.0f) {
            if (x < 0.0f) {
                angle += -3.1415926f;
            } else {
                angle += 3.1415926f;
            }
        }
    }
    return angle;
}

static inline f32 mix(f32 a, f32 b) {
    return a * 0.3f + b * 0.7f;
}

void func_00275BB8(Camera *self) {
    VecUnion at, hit, normal, way, move, gap, dot, toPlayer, length, toTarget;
    s32 clear = 0;
    s32 tries;
    s32 pulled = 0;
    f32 extra = 20.0f;
    f32 distance;
    s128 flat;

    self->unk1F1 = 0;
    for (tries = 0; tries < 3; tries++) {
        s32 kind;

        at.v = self->target.v;
        way.v = vec_with_length(vec_with_y(vec_sub(at.v, self->eye.v), 0.0f), 1.9999999f);
        kind = func_001D3CE0(vec_add(self->eye.v, vec_with_length(way.v, extra)), vec_sub(self->eye.v, way.v), &hit.v, &normal.v, 5, 0);
        if (kind == 0) {
            clear = 1;
            if (pulled) {
                break;
            }
            if (self->unk20D == 0) {
                self->unk1D8 = self->unk1D8 * 0.99f + self->unk1DC * 0.01f;
                move.v = vec_sub_xyz(self->target.v, vec_with_length(vec_with_y(vec_sub(self->target.v, self->eye.v), 0.0f), self->unk1D8));
                self->eye.f[0] = move.f[0];
                self->eye.f[2] = move.f[2];
            }
            pulled = 1;
        } else if (kind == 1) {
            clear = 0;
            if (self->unk60 != 2 && self->unk140 != 0 && self->unk13C == 3) {
                self->unk20D = 1;
                func_002710C8(self->unk58, 1, self->pos.v);
                break;
            }
            if (self->eye.f[1] < self->pos.f[1]) {
                kind = func_001D3CE0(vec_with_y(self->eye.v, self->pos.f[1]), self->eye.v, &hit.v, &normal.v, 5, 0);
                if (kind == 1) {
                    self->eye.f[1] = self->pos.f[1];
                } else if (kind == 2) {
                    self->eye.f[1] = hit.f[1] + 5.0f;
                }
            } else {
                f32 rise = float_abs(self->unkC0.f[1] - self->eye.f[1]);

                gap.v = vec_length(vec_with_y(vec_sub(self->unkC0.v, self->eye.v), 0.0f));
                if (gap.f[0] > 20.0f) {
                    self->eye.f[0] = self->eye.f[0] * 0.9f + self->unkC0.f[0] * 0.1f;
                    self->eye.f[2] = self->eye.f[2] * 0.9f + self->unkC0.f[2] * 0.1f;
                }
                if (rise > 30.0f && self->unk1EC == 0.0f) {
                    self->eye.f[1] = self->eye.f[1] * 0.94f + self->unkC0.f[1] * 0.06f;
                }
                extra = 1.9999999f;
            }
        } else if (kind == 2) {
            clear = 0;
            if (self->eye.f[1] < self->pos.f[1]) {
                self->eye.f[1] = self->pos.f[1];
            } else {
                move.v = vec_add_xyz(hit.v, way.v);
                dot.v = vec_dot(vec_normalize(vec_with_y(vec_sub(at.v, self->eye.v), 0.0f)), vec_normalize(vec_with_y(vec_sub(at.v, move.v), 0.0f)));
                if (dot.f[0] >= 0.0f) {
                    self->eye.f[0] = move.f[0];
                    self->eye.f[2] = move.f[2];
                    self->unk1F1 = 1;
                }
                break;
            }
        }
    }
    if (clear && self->unk1F4 == 0) {
        self->unk20D = 0;
    }
    if (self->unk1F1 && self->kind == 1) {
        self->eye.f[1] = (self->pos.f[1] + 80.0f) * 0.1f + self->eye.f[1] * 0.9f;
    }
    toPlayer.v = vec_length(vec_with_y(vec_sub(self->eye.v, self->pos.v), 0.0f));
    distance = toPlayer.f[0];
    if (self->unk60 != 2 && self->unk140 != 0 && self->unk13C == 3) {
        s128 centre = vec_set(D_004D08F0.x, 0.0f, D_004D08F0.z, 1.0f);
        s128 away = vec_with_y(vec_sub(centre, self->eye.v), 0.0f);
        f32 limit, edge;

        length.v = vec_length(away);
        edge = D_004D08F0.radius + 15.0f;
        if (length.f[0] > edge) {
            s128 place = vec_sub_xyz(centre, vec_with_length(away, edge));

            self->eye.f[0] = mix(self->eye.f[0], low_float(place));
            self->eye.f[2] = mix(self->eye.f[2], low_float(pcpyud_a0(place)));
        }
        limit = D_004D08F0.radius * 0.7f;
        if (self->unk1EC == 0.0f && self->unk20C == 0 && length.f[0] > limit) {
            f32 lift = self->unk1D0 + self->unk254;
            f32 y = self->pos.f[1] + lift + self->height;
            f32 part = float_clamp(1.0f - (length.f[0] - limit) / D_004D08F0.radius, 0.1f, 1.0f);

            y -= lift * 0.45f * part;
            self->unk200 = 5;
            self->eye.f[1] = self->eye.f[1] * 0.96f + y * 0.04f;
            self->target.f[1] = self->target.f[1] * 0.96f + y * 0.04f;
        }
    } else if (self->kind != 1 && self->kind != 3) {
        if (self->mode == 14 && distance < 20.0f) {
            f32 y = self->pos.f[1] + self->height + 11.9999991f;

            self->unk20C = 0;
            self->unk20D = 0;
            self->eye.f[1] = self->eye.f[1] * 0.9f + y * 0.1f;
            self->target.f[1] = self->target.f[1] * 0.9f + (y + 2.9999998f) * 0.1f;
        } else if (self->unk81 == 0 && distance < 20.0f && self->unk1EC == 0.0f && self->unk1F4 == 0) {
            f32 y = self->pos.f[1] + self->height + 16.999999f;

            if (self->eye.f[1] < y) {
                self->target.f[1] = self->eye.f[1];
            } else {
                self->eye.f[1] = self->eye.f[1] * 0.8f + y * 0.2f;
                self->target.f[1] = self->target.f[1] * 0.8f + y * 0.2f;
            }
            func_002710C8(self->unk58, 1, self->pos.v);
        }
    }
    flat = vec_with_y(vec_sub(self->target.v, self->eye.v), 0.0f);
    toTarget.v = vec_length(flat);
    self->unk1D8 = toTarget.f[0];
    flat = vec_normalize(flat);
    self->angle = angle_of(-low_float(pcpyud_a0(flat)), low_float(flat));
    self->unk218 = self->angle = float_mod(self->angle + D_004D08F0.unk68 + 6.2831851f, 6.2831851f);
}
