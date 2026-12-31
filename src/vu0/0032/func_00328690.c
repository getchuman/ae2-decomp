#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "angles.h"

/* The part of a script object that this function uses: a camera that looks at a target. The names are guesses. */
typedef struct {
    s128 position; /* 0x000 */
    u8 unk10[0x20];
    s128 unk30;
    u8 unk40[0x20];
    s128 unk60;
    u8 unk70[0x10];
    s128 unk80;
    u8 unk90[0x2C];
    s32 path;      /* 0x0BC */
    u8 unkC0[0x1FC];
    s32 flags;     /* 0x2BC */
    u8 unk2C0[0xC];
    s32 unk2CC;
    u8 unk2D0[0x104];
    f32 unk3D4;
    f32 unk3D8;
    f32 unk3DC;
    f32 range;     /* 0x3E0 */
    f32 unk3E4;
    s32 unk3E8;
    u8 unk3EC[4];
    s32 id;        /* 0x3F0 */
    u8 unk3F4[0xC];
    s128 name;     /* 0x400 */
    s128 target;   /* 0x410 */
    f32 angle;     /* 0x420 */
    u8 unk424[0xC];
    s128 way;      /* 0x430 */
    u8 unk440[0x20];
    f32 unk460;
} Camera;

void mat_turn_y(s128 *, f32);
s128 direction_from_angles(s128);
s32 object_find(s128);
s128 object_position(s32);
s128 func_002005E8(s32);
s128 camera_eye(s32);
void func_0026FFF8(s32, f32);
void func_00270040(s32, f32);
void func_00270088(s32, f32);
void camera_set_view_angle(s32, f32);
s32 player_first(void);
s32 func_0033B780(s32);

extern s32 D_00536710;

/* The angle of a vector on the ground. */
static inline f32 angle_of(s128 way) {
    return angle_zx(-low_float(pcpyud_a0(way)), low_float(way));
}

/* Makes this camera the current one: finds its target from the flags and keeps the target within the range of its viewing angle. The meaning is
   a guess. */
void func_00328690(s32 arg0, Camera *self) {
    s32 close;
    s128 target;
    s128 way;
    s128 point;
    f32 turn;
    f32 wrapped;
    f32 limit;

    if (self->flags & 1) {
        func_00270040(-2, self->unk3D8);
        func_0026FFF8(-2, self->unk3D4);
        func_00270088(-2, self->unk3DC);
        D_00536710 = self->id;
        return;
    }
    close = 0;
    self->unk3E8 = 0;
    camera_set_view_angle(self->id, self->unk460);
    if (vec_is_nonzero(self->name)) {
        s32 object = func_0033B780(object_find(self->name));

        if (object == 0) {
            return;
        }
        target = object_position(object);
        point = vec_add_xyz(self->unk30, vec_scale(self->unk60, 30.0f));
        self->way = vec_sub_xyz(target, self->position);
    } else if (self->flags & 0x18) {
        if (self->flags & 0x10) {
            way = direction_from_angles(func_002005E8(self->path));
            target = vec_add_xyz(self->position, vec_scale(way, 30.0f));
            point = vec_add_xyz(self->unk30, vec_scale(self->unk60, 30.0f));
            self->way = way;
        } else {
            if (self->path == 0) {
                target = vec_add_xyz(self->unk30, vec_scale(self->unk60, 30.0f));
                self->way = self->unk60;
            } else {
                target = vec_add_xyz(self->position, vec_scale(direction_from_angles(func_002005E8(self->path)), 30.0f));
                self->way = self->unk60;
            }
            point = target;
        }
    } else if (self->flags & 0x60) {
        target = M2C_FIELD(player_first(), s128 *, 0x10);
        point = target;
        self->way = self->unk60;
    } else {
        target = M2C_FIELD(player_first(), s128 *, 0x10);
        point = target;
        if (self->path == 0) {
            self->way = self->unk80;
        } else {
            self->way = vec_sub_xyz(target, self->position);
        }
    }
    if (!(self->flags & 2)) {
        way = vec_sub_xyz(point, camera_eye(-2));
        turn = angle_of(self->unk60) - angle_of(way);
    } else {
        s128 offset;

        way = vec_sub_xyz(point, camera_eye(-2));
        offset = vec_sub_xyz(point, self->unk30);
        turn = angle_of(way) - angle_of(offset);
    }
    wrapped = angle_wrap(turn);
    wrapped += wrapped;
    if (float_abs(wrapped) < self->unk3E4) {
        close = 1;
    }
    if (close) {
        f32 rest;

        self->angle = angle_of(self->way);
        way = vec_sub_xyz(target, self->unk30);
        rest = angle_wrap(self->angle - angle_of(way));
        limit = self->range * 0.5f;
        if (float_abs(rest) > limit) {
            s128 matrix[4];

            if (rest < 0.0f) {
                limit = -limit;
            }
            mat_turn_y(matrix, limit);
            point = mat_apply(matrix, self->way);
            way = vec_add_xyz(vec_scale(point, vec_x(vec_length(way))), self->position);
            target = vec_set(low_float(way), low_float(prot3w(target)), low_float(pcpyud_a0(way)), 1.0f);
        }
        self->target = target;
        D_00536710 = self->id;
    } else {
        self->unk2CC &= ~1;
    }
}
