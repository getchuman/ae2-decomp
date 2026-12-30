#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "globals/D_003E01C0.h"
#include "globals/D_004D08F0.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x10];
    VecUnion place;
    u8 pad20[0x2C];
    f32 height;
} Target;

typedef struct {
    u8 pad0[0x64];
    Target *target;
    u8 pad68[0xE8];
    VecUnion look;
    VecUnion eye;
    u8 pad170[0xA4];
    f32 angle;
    u8 pad218[0x14];
    f32 tilt;
    u8 pad230[0x4];
    s8 unk234;
    u8 pad235[0x3];
    f32 speed;
} Camera;

typedef struct {
    u8 pad0[0x364];
    s32 state;
    u8 pad368[0xBC];
    f32 unk424;
    f32 unk428;
    u8 pad42C[0xE4];
    s32 motion;
    u8 pad514[0x600];
    s32 mode;
} Player;

extern s32 D_003B2100[];

f32 func_001A2D50(f32); /* the arc tangent */
void func_001C9108(void *, f32);
void func_001C9178(void *, f32);
s32 func_0026F938(void);
f32 func_00271158(void);
s32 func_0028EBD8(s32);
s128 func_0028ED58(s32);
Target *func_002C3208(void);
Player *func_002C3258(s32);
s32 func_002C34A0(void);
s32 func_002C35C8(void);
s32 func_002C66B0(void);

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

/* Turns the camera around its target with the pad. */
void func_00271540(Camera *self) {
    VecUnion place, way, look, eye, length;
    s32 turned = 0;
    f32 x = 0.0f, y = 0.0f;
    f32 push = D_003E01C0.unk30;
    Player *player = func_002C3258(0);
    f32 height, distance;

    if (func_0026F938() != D_004D08F0.unkC || self->target == NULL || (D_003B2100[0] & 2)) {
        return;
    }
    if (player->mode != 6 && player->mode != 8 && func_002C66B0() < 0) {
        if (player->mode == 5) {
            self->speed = self->speed * 0.95f + 0.05f;
        } else {
            self->speed += ((VecUnion *) &D_003E01C0.unk50)->f[1] * 0.03f;
            self->speed = float_clamp(self->speed, 0.5f, 1.4f);
        }
        self->unk234 = 1;
    }
    height = self->target->height * 0.8f;
    if (self->target == func_002C3208()) {
        if (player->state == 0x12 || (func_002C35C8() && player->motion != 0x12)) {
            height *= 0.4f;
        }
    }
    place.v = self->target->place.v;
    way.v = 0;
    place.f[1] += height;
    if (func_00271158() < 0.04f) {
        if (push > 0.0f) {
            D_004D08F0.unkD0 = 0;
            x = D_003E01C0.unk10;
            y = D_003E01C0.axis;
        } else if (D_003E01C0.held & 0xF0) {
            x = D_003E01C0.held & 0x80 ? -0.7f : D_003E01C0.held & 0x20 ? 0.7f : 0.0f;
            y = D_003E01C0.held & 0x10 ? -0.8f : D_003E01C0.held & 0x40 ? 0.8f : 0.0f;
            push = 1.0f;
            D_004D08F0.unkD0 = 0;
        }
        x *= 1.0f - player->unk424 * 2.0f;
        y *= 1.0f - player->unk428 * 2.0f;
    }
    if (float_abs(x) != 0.0f || float_abs(y) != 0.0f) {
        f32 speed = (self->speed - 1.0f) * 1.3f + 1.0f;
        f32 rate = push < 1.0f ? (push > 0.8f ? 0.4f : 0.2f) : 1.0f;

        speed *= rate;
        if (float_abs(x) > 0.2f) {
            self->angle = float_mod(self->angle + speed * 0.029670591f * x + 6.2831851f, 6.2831851f);
        }
        if (float_abs(y) > 0.2f) {
            self->tilt = float_clamp(self->tilt - speed * 0.024434604f * y, -1.0471974f, 1.0471974f);
        }
    }
    func_001C9178((void *) 0x70003250, 3.1415926f - self->angle);
    func_001C9108((void *) 0x70003290, self->tilt);
    mat_mul((void *) 0x70003210, (void *) 0x70003250, (void *) 0x70003290);
    way.v = mat_apply((void *) 0x70003210, vec_axis_z());
    distance = 130.0f;
    if (D_004D08F0.unkD0 && func_002C34A0() == 6 && func_0028EBD8(6) && func_002C66B0() < 0) {
        s128 at = vec_add(func_0028ED58(6), vec_set(0.0f, 7.9999996f, 0.0f, 0.0f));
        s128 gap, unit;

        eye.v = vec_add_xyz(vec_scale_xyz(self->eye.v, 0.7f), vec_scale_xyz(at, 0.3f));
        gap = vec_sub(eye.v, place.v);
        unit = vec_normalize(gap);
        length.v = vec_length(vec_with_y(gap, 0.0f));
        self->tilt = angle_of(length.f[0], -low_float(prot3w(unit))) * 20.0f;
        turned = 1;
    } else {
        s128 at = vec_add_xyz(place.v, vec_scale(way.v, distance));

        eye.v = vec_add_xyz(vec_scale_xyz(self->eye.v, 0.6f), vec_scale_xyz(at, 0.4f));
    }
    look.v = self->look.v;
    look.v = vec_add_xyz(vec_scale_xyz(look.v, 0.5f), vec_scale_xyz(place.v, 0.5f));
    self->look.v = look.v;
    self->eye.v = eye.v;
    if (turned) {
        s128 unit = vec_normalize(vec_with_y(vec_sub(eye.v, look.v), 0.0f));

        self->angle = angle_of(-low_float(pcpyud_a0(unit)), low_float(unit));
    }
}
