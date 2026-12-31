#include "common.h"
#include "direction.h"
#include "mmi.h"
#include "vu0.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x180];
    VecUnion speed;
} Ball;
typedef struct {
    s128 pos;
    u8 unk10[0x50];
    s128 ahead;
    u8 unk70[0x10];
    s128 unk80;
    u8 unk90[0x2C];
    s32 model;
    u8 unkC0[0x1FC];
    s32 mode;
    u8 unk2C0[0x100];
    f32 unk3C0;
    u8 unk3C4[0xC];
    f32 aimHeight, unk3D4, eyeHeight, unk3DC;
    s32 unk3E0, camera, flags;
    u8 unk3EC[4];
    s128 center, target, aim;
    u8 unk420[0x10];
    s128 view;
    u8 unk440[0x24];
    f32 angle, unk468, radius;
    u8 unk470[4];
    f32 unk474;
} Self;

f32 float_cos(f32);
s128 direction_from_angles(s128);
s32 object_find(s128);
s128 object_position(s32);
void move_path_set_param(s32, f32);
s128 func_002005E8(s32);
s128 camera_set_eye(s32, s128);
s128 camera_set_look(s32, s128);
s32 camera_switch(s32, f32, s32);
f32 angle_wrap_turn(f32);
s32 func_0033B780(s32);
extern Ball *D_004D9EC8[];
extern s32 D_005366EC, D_005366F0;

static inline f32 sine(f32 angle) {
    return float_cos(angle);
}
static inline f32 cosine(f32 angle) {
    return float_cos(angle - 1.5707963f);
}

/* Moves the camera: in a circle around a point, or at the place of the thing itself. */
void func_002D8230(s32 unused, Self *self) {
    s128 at;

    if (self->mode & 1) {
        self->radius = self->unk3DC;
        self->eyeHeight = self->unk3D4;
        if (self->flags & 0x800) {
            self->angle = self->unk474 = angle_wrap_turn(direction(D_004D9EC8[0]->speed.f[0], D_004D9EC8[0]->speed.f[2]));
        } else {
            self->angle = self->unk468;
        }
        at = vec_add(self->center, vec_set(self->radius * sine(self->angle), 0.0f, -self->radius * cosine(self->angle), 1.0f));
        camera_set_eye(self->camera, vec_add(at, vec_set(0.0f, self->eyeHeight, 0.0f, 1.0f)));
        camera_set_look(self->camera, vec_add(self->center, vec_set(0.0f, self->aimHeight, 0.0f, 1.0f)));
        camera_switch(self->camera, self->unk3C0, 0);
    } else {
        if (self->model != 0) {
            self->view = direction_from_angles(func_002005E8(self->model));
        } else {
            self->view = self->unk80;
        }
        self->unk3E0 = 0;
        if (vec_is_nonzero(self->target)) {
            s32 thing = func_0033B780(object_find(self->target));

            if (thing == 0) {
                return;
            }
            at = object_position(thing);
        } else if (self->mode & 0x18) {
            if (self->mode & 0x10) {
                at = vec_add_xyz(self->pos, vec_scale(self->view, 30.0f));
            } else {
                at = vec_add_xyz(self->pos, vec_scale(self->ahead, 30.0f));
            }
        } else {
            at = self->center;
        }
        self->aim = at;
        camera_set_eye(self->camera, vec_add(self->pos, vec_set(0.0f, self->eyeHeight, 0.0f, 1.0f)));
        camera_set_look(self->camera, vec_add(at, vec_set(0.0f, self->aimHeight, 0.0f, 1.0f)));
        camera_switch(self->camera, self->unk3C0, 0);
        if (self->model != 0) {
            move_path_set_param(self->model, 0.0f);
        }
    }
    {
        s32 last = D_005366EC;

        D_005366EC = self->camera;
        D_005366F0 = last;
    }
}
