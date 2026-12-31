#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "angles.h"
#include "float_minmax.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    s128 pos;
    u8 pad10[0x50];
    s128 front;
    u8 pad70[0x10];
    s128 unk80;
    u8 pad90[0x2C];
    s32 parent;
    u8 padC0[0x1FC];
    s32 flags;
    u8 pad2C0[0x104];
    f32 unk3C4;
    u8 pad3C8[8];
    f32 unk3D0;
    u8 pad3D4[4];
    f32 unk3D8;
    u8 pad3DC[8];
    s32 camera;
    s32 mode;
    u8 pad3EC[4];
    s128 goal;
    s128 target;
    s128 last;
    u8 pad420[0x10];
    s128 way;
    u8 pad440[0x24];
    f32 angle;
    u8 pad468[4];
    f32 reach;
    f32 turn;
    f32 wanted;
} Object;
typedef struct {
    u8 pad0[0x180];
    VecUnion front;
} View;
typedef struct {
    u8 pad0[0x37C4];
    s32 unk37C4;
} Pad;

s128 func_002005E8(s32);
s128 direction_from_angles(s128);
s128 camera_set_eye(s32, s128);
s32 object_find(s128);
s32 func_0033B780(s32);
s128 object_position(s32);
s128 camera_set_look(s32, s128);
f32 angle_wrap_turn(f32);
f32 float_cos(f32);
extern View *D_004D9EC8[];
extern Pad *D_00535C38;

/* Moves the camera: to what it looks at, or around a goal at an angle. `arg0` is not used, and one step is worked out for nothing. */
void func_002D7CC0(s32 arg0, Object *self) {
    s128 at, step;

    if (!(self->flags & 1)) {
        if (self->parent != 0) {
            self->way = direction_from_angles(func_002005E8(self->parent));
        } else {
            self->way = self->unk80;
        }
        camera_set_eye(self->camera, vec_add(self->pos, vec_set(0.0f, self->unk3D8, 0.0f, 1.0f)));
        if (vec_is_nonzero(self->target)) {
            s32 found = func_0033B780(object_find(self->target));

            if (found == 0) {
                return;
            }
            at = object_position(found);
            if (self->flags & 4) {
                step = vec_sub_xyz(self->goal, at);
                step = vec_scale(step, 0.5f);
                at = vec_add_xyz(step, at);
            }
            at = vec_add(at, vec_set(0.0f, self->unk3D0, 0.0f, 1.0f));
        } else if (self->flags & 0x18) {
            if (self->flags & 0x10) {
                at = vec_add_xyz(self->pos, vec_scale(self->way, 30.0f));
            } else {
                at = vec_add_xyz(self->pos, vec_scale(self->front, 30.0f));
            }
            if (self->flags & 4) {
                step = vec_sub_xyz(self->goal, at);
                step = vec_scale(step, 0.5f);
                at = vec_add_xyz(step, at);
            }
            at = vec_add(at, vec_set(0.0f, self->unk3D0, 0.0f, 1.0f));
        } else {
            step = vec_sub_xyz(self->goal, self->last);
            step = vec_scale(step, 1.0f - self->unk3C4);
            at = self->last = vec_add_xyz(step, self->last);
            step = vec_sub_xyz(at, self->pos);
            at = vec_add(at, vec_set(0.0f, self->unk3D0, 0.0f, 1.0f));
        }
        camera_set_look(self->camera, at);
    } else {
        if (self->mode & 0x800) {
            View *view = D_004D9EC8[0];

            self->angle = self->wanted = angle_wrap_turn(angle_zx(view->front.f[0], view->front.f[2]));
        } else if (self->mode & 0x4000000) {
            if (D_00535C38->unk37C4 == 2) {
                self->reach += 0.99999995f;
                self->unk3D8 += 0.99999995f;
            }
        }
        at = vec_add(self->goal, vec_set(self->reach * float_cos(self->angle), 0.0f, -self->reach * float_cos(self->angle - 1.5707963f), 1.0f));
        if (self->turn != 0.0f) {
            self->angle = float_mod(self->angle + self->turn, 6.2831851f);
        }
        at = vec_add(at, vec_set(0.0f, self->unk3D8, 0.0f, 1.0f));
        camera_set_eye(self->camera, vec_with_x(at, low_float(at) * 0.95f));
        camera_set_look(self->camera, vec_add(self->goal, vec_set(0.0f, self->unk3D0, 0.0f, 1.0f)));
    }
}
