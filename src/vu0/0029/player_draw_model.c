#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "matrix_stack.h"
#include "script_stack.h"
#include "game.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 unk0[0x10];
    s128 position;      /* 0x10 */
    u8 unk20[0x18];
    void (*receive)();  /* 0x38 */
    u8 unk3C[0x10];
    f32 height;         /* 0x4C */
} Target;

/* What is given to the functions that draw a model. */
typedef struct {
    Matrix matrix;
    s32 motion;         /* 0x40 */
    s32 model;          /* 0x44 */
    f32 frame;          /* 0x48 */
    s32 step;           /* 0x4C */
    u8 unk50[0x10];
    s32 last_motion;    /* 0x60 */
    f32 last_frame;     /* 0x64 */
    f32 blend;          /* 0x68 */
} Packet;

typedef struct {
    u8 unk0[0x50];
    Packet packet;      /* 0x050 */
    u8 unkC0[0x290];
    s128 model;         /* 0x350 */
    u8 unk360[4];
    s32 state;          /* 0x364 */
    u8 unk368[8];
    s8 shown;           /* 0x370 */
    u8 unk371[9];
    s8 unk37A;
    u8 unk37B[0x195];
    s32 motion;         /* 0x510 */
    u8 unk514[0xC];
    f32 last_frame;     /* 0x520 */
    f32 frame;          /* 0x524 */
    u8 unk528[0x14];
    s32 blend_time;     /* 0x53C */
    s32 blend_left;     /* 0x540 */
    s32 motion_file;    /* 0x544 */
    s32 last_file;      /* 0x548 */
    u8 unk54C[4];
    s128 look;          /* 0x550 */
    f32 turn;           /* 0x560 */
    f32 crouch;         /* 0x564 */
    s8 looking;         /* 0x568 */
    s8 turning;         /* 0x569 */
    u8 follows;         /* 0x56A */
    s8 foot;
    f32 unk56C;
    f32 lean;           /* 0x570 */
    u8 unk574[4];
    f32 tilt;           /* 0x578 */
    u8 unk57C[0x14];
    u8 unk590[0x40];
    Matrix unk5D0;
    Matrix unk610;
    Matrix unk650;
    VecUnion unk690;
    VecUnion unk6A0;
    VecUnion unk6B0;
    VecUnion unk6C0;
    u8 unk6D0[0x31];
    s8 held;            /* 0x701 */
    u8 unk702[0x8E];
    Matrix held_matrix; /* 0x790 */
    u8 unk7D0[8];
    Target *target;     /* 0x7D8 */
    u8 unk7DC[0xC4];
    s128 position;      /* 0x8A0 */
    u8 unk8B0[0x30];
    VecUnion forward;   /* 0x8E0 */
    u8 unk8F0[0x88];
    f32 unk978;
    u8 unk97C[0x90];
    f32 unkA0C;
    u8 unkA10[0x20];
    f32 unkA30;
    u8 unkA34[0x5C];
    s128 unkA90;
    u8 unkAA0[0x50];
    s32 shake;          /* 0xAF0 */
    u8 unkAF4[0x20];
    s32 unkB14;
    u8 unkB18[0x68];
    s128 unkB80;
    u8 unkB90[0x50];
    s128 unkBE0;
    u8 unkBF0[0x4D4];
    s32 unk10C4;
    u8 unk10C8[0x14];
    f32 unk10DC;
} Player;

/* Four matrices of the scratchpad. */
typedef struct {
    u8 unk0[0x210];
    Matrix frame; /* 0x210 */
    Matrix part;  /* 0x250 */
    Matrix bone;  /* 0x290 */
    Matrix size;  /* 0x2D0 */
} Scratchpad;

#define SCRATCHPAD ((Scratchpad *) 0x70003000)

f32 float_cos(f32);
s128 name_from_text(s128 *);
void mat_turn_x(Matrix *, f32);
void mat_turn_y(Matrix *, f32);
void mat_turn_z(Matrix *, f32);
void mat_face(Matrix *, s128);
void func_001C9AF0(Matrix *, s128, s128);
void func_001DABA8();
s32 pipocchi_is_present(void);
s32 pipocchi_state(void);
void player_clear_matrix(Player *, Matrix *);
void player_warp_matrix(Player *, Matrix *);
void func_002AAC98(Player *, Matrix *);
s32 player_vehicle_kind(void);
s32 motion_pose(Packet *);
Matrix *motion_bone_matrix(s32, s128);
void motion_bone_turn(s32, s128, Matrix *);
s32 model_find(s128);
s32 model_point_matrix(void *, Packet *, s128);
extern s128 D_0051EF90[], D_0051EFA0[], D_0051EFB0[], D_0051EFC0[], D_0051EFD0[], D_0051EFE0[], D_0051EFF0[], D_0051F000[];
extern s128 D_0051F010[], D_0051F020[], D_0051F040[];
extern ScriptValue D_0051F030[];

static inline Matrix *bone_of(Packet *packet, s128 name) {
    return motion_bone_matrix(packet->motion, name);
}

static inline s32 follows(Player *self, s32 flag) {
    return self->follows & flag;
}

/* Places the player's model and draws it; turns the head to the target. */
void player_draw_model(Player *self) {
    Packet *packet = &self->packet;

    if (self->shown == 0) {
        return;
    }
    mat_set_scale(&SCRATCHPAD->part, 1.25f);
    if (self->held != 0) {
        mat_copy(&SCRATCHPAD->frame, &self->held_matrix);
        mat_mul(&SCRATCHPAD->frame, &SCRATCHPAD->frame, &SCRATCHPAD->part);
        if (D_003B20A0.pause == 0) {
            self->held = 0;
        }
    } else {
        VecUnion shift;

        shift.v = vec_unit_w();
        mat_face(&SCRATCHPAD->frame, self->forward.v);
        SCRATCHPAD->frame.row[3] = self->position;
        mat_mul(&SCRATCHPAD->frame, &SCRATCHPAD->frame, &SCRATCHPAD->part);
        mat_turn_z(&SCRATCHPAD->bone, self->tilt);
        mat_mul(&SCRATCHPAD->frame, &SCRATCHPAD->frame, &SCRATCHPAD->bone);
        mat_turn_x(&SCRATCHPAD->bone, self->lean);
        shift.f[1] += self->lean * self->unk56C;
        mat_mul(&SCRATCHPAD->frame, &SCRATCHPAD->frame, &SCRATCHPAD->bone);
        if (self->state == 0x2E) {
            player_warp_matrix(self, &SCRATCHPAD->frame);
        }
        if (self->state == 0x31) {
            player_clear_matrix(self, &SCRATCHPAD->frame);
        } else if (self->state == 0x11 || self->state == 0x12) {
            mat_turn_z(&SCRATCHPAD->bone, self->unkA0C);
            SCRATCHPAD->bone.row[3] = vec_set(0.0f, 0.0f, -1.9999999f, 1.0f);
            mat_turn_x(&SCRATCHPAD->part, self->unkA30);
            if (D_003B20A0.pause == 0) {
                SCRATCHPAD->part.f[3][1] += float_cos((f32) (D_003B20A0.frame * 4 % 360) * 3.1415926f * 0.0055555553f - 1.5707963f) * 0.6f;
            }
            mat_mul(&SCRATCHPAD->part, &SCRATCHPAD->part, &SCRATCHPAD->bone);
            mat_mul(&SCRATCHPAD->frame, &SCRATCHPAD->frame, &SCRATCHPAD->part);
        } else if (self->state == 0x30) {
            func_002AAC98(self, &SCRATCHPAD->frame);
        } else if ((self->motion == 0xC4 || self->motion == 0xC5) && self->unk10C4 != 0) {
            f32 far = (f32) ((s32) (D_003B20A0.frame & 2) - 1) * ((f32) self->unk10C4 * 0.05f);
            s128 off;

            if (D_003B20A0.pause != 0) {
                far = 0.0f;
            }
            off = vec_scale(self->forward.v, far);
            SCRATCHPAD->frame.row[3] = vec_add_xyz(SCRATCHPAD->frame.row[3], off);
            if (self->motion == 0xC5) {
                SCRATCHPAD->frame.f[3][1] = SCRATCHPAD->frame.f[3][1] + 3.9999998f;
            }
        } else if (self->motion == 0x76 && self->frame >= 3.0f) {
            shift.f[1] += -2.9999998f;
            mat_identity(&SCRATCHPAD->part);
            SCRATCHPAD->part.f[3][1] = -3.9999998f;
            mat_turn_z(&SCRATCHPAD->bone, self->unk978);
            SCRATCHPAD->bone.f[3][1] = 3.9999998f;
            mat_mul(&SCRATCHPAD->bone, &SCRATCHPAD->bone, &SCRATCHPAD->part);
            mat_mul(&SCRATCHPAD->frame, &SCRATCHPAD->frame, &SCRATCHPAD->bone);
        } else if (self->motion == 0x7B) {
            SCRATCHPAD->frame.f[3][1] += 1.9999999f;
        } else if (self->motion == 0x81 || self->motion == 0x82 || self->motion == 0x96 || self->motion == 0x97) {
            shift.f[1] += 3.4999998f;
        } else if (self->motion == 0xC2 || self->motion == 0xC3) {
            shift.v = vec_set(0.0f, -13.649998f, -3.7999998f, 1.0f);
        } else if (self->state == 0xE) {
            mat_copy(&SCRATCHPAD->frame, &self->held_matrix);
            mat_mul(&SCRATCHPAD->frame, &SCRATCHPAD->frame, &SCRATCHPAD->part);
        } else if (self->motion == 0xB2) {
            SCRATCHPAD->frame.f[3][1] += 2.4999998f;
        } else if (self->motion == 0xB6) {
            SCRATCHPAD->frame.f[3][1] += 3.9999998f;
            SCRATCHPAD->frame.f[3][0] -= self->forward.f[0] * 2.4999998f;
            SCRATCHPAD->frame.f[3][2] -= self->forward.f[2] * 2.4999998f;
        } else if (self->motion == 0xC8) {
            shift.f[1] += -2.9999998f;
        }
        if (self->shake != 0) {
            s128 off = vec_scale(self->forward.v, (f32) ((self->shake & 2) - 1) * ((f32) int_clamp(self->shake, 3, 10) * 0.05f));

            SCRATCHPAD->frame.row[3] = vec_add_xyz(SCRATCHPAD->frame.row[3], off);
        }
        mat_identity(&SCRATCHPAD->part);
        SCRATCHPAD->part.row[3] = shift.v;
        mat_mul(&SCRATCHPAD->frame, &SCRATCHPAD->frame, &SCRATCHPAD->part);
    }
    if (player_vehicle_kind() == 1) {
        mat_turn_y(&SCRATCHPAD->part, 3.1415921f);
        mat_mul(&SCRATCHPAD->frame, &SCRATCHPAD->frame, &SCRATCHPAD->part);
    }
    packet->model = model_find(self->model);
    mat_copy(&packet->matrix, &SCRATCHPAD->frame);
    if (self->blend_left == 0) {
        packet->motion = self->motion_file;
        packet->frame = self->frame;
        packet->step = 1;
        motion_pose(packet);
    } else {
        packet->motion = self->motion_file;
        packet->frame = self->frame;
        packet->last_motion = self->last_file;
        packet->last_frame = self->last_frame;
        packet->blend = 1.0f - (f32) self->blend_left / (f32) (self->blend_time + 1);
        packet->step = 9;
        motion_pose(packet);
        if (!(D_003B20A0.pause & 5)) {
            self->blend_left--;
        }
    }
    if (follows(self, 2)) {
        s128 name = D_0051EF90[0];
        Matrix *bone = bone_of(packet, name);
        f32 pace;
        f32 side;

        if (follows(self, 2)) {
            if (self->state == 3) {
                pace = 0.3f;
            } else {
                pace = 0.045f;
            }
        } else {
            pace = 1.0f;
        }
        if (self->state == 0x30) {
            pace = 1.0f;
        }
        if (self->target != 0 && (self->unk37A == 0 || self->unkB14 != 2)) {
            side = vec_x(vec_dot(vec_normalize(vec_sub(self->target->position, self->position)), vec_set(-self->forward.f[2], 0.0f, self->forward.f[0], 0.0f)));
            self->turning = 1;
        } else {
            side = 0.0f;
        }
        if (!(D_003B20A0.pause & 1)) {
            self->turn = self->turn * (1.0f - pace) + side * pace;
        }
        if (float_abs(self->turn) < 0.01f) {
            self->turning = 0;
        }
        mat_turn_x(&SCRATCHPAD->bone, self->turn * -0.1f);
        mat_turn_y(&SCRATCHPAD->size, self->turn * 0.1f);
        mat_mul(&SCRATCHPAD->bone, &SCRATCHPAD->size, &SCRATCHPAD->bone);
        mat_mul(&SCRATCHPAD->bone, bone, &SCRATCHPAD->bone);
        SCRATCHPAD->bone.f[3][0] += self->crouch * 0.3f;
        mat_copy(&self->unk5D0, &SCRATCHPAD->bone);
        motion_bone_turn(packet->motion, name, &SCRATCHPAD->bone);
    }
    if (pipocchi_is_present() != 0 && (pipocchi_state() == 2 || self->crouch != 0.0f)) {
        f32 angle = -0.1745329f;
        s128 name = D_0051EFA0[0];
        Matrix *bone;

        if (pipocchi_state() != 2) {
            angle = 0.0f;
        }
        bone = bone_of(packet, name);
        mat_turn_z(&SCRATCHPAD->part, angle + self->crouch * -0.5235987f);
        mat_mul(&SCRATCHPAD->part, bone, &SCRATCHPAD->part);
        motion_bone_turn(packet->motion, name, &SCRATCHPAD->part);
    }
    packet->step = 2;
    motion_pose(packet);
    mat_mul(&SCRATCHPAD->bone, &SCRATCHPAD->frame, bone_of(packet, D_0051EFB0[0]));
    self->unk690.v = mat_apply(&SCRATCHPAD->bone, vec_set(0.8f, 2.4f, 0.0f, 1.0f));
    mat_mul(&SCRATCHPAD->bone, &SCRATCHPAD->frame, bone_of(packet, D_0051EFC0[0]));
    self->unk6C0.v = mat_apply(&SCRATCHPAD->bone, unit_w());
    mat_mul(&SCRATCHPAD->bone, &SCRATCHPAD->frame, bone_of(packet, D_0051EFD0[0]));
    self->unk6B0.v = mat_apply(&SCRATCHPAD->bone, unit_w());
    mat_mul(&SCRATCHPAD->bone, &SCRATCHPAD->frame, bone_of(packet, D_0051EFE0[0]));
    self->unk6A0.v = mat_apply(&SCRATCHPAD->bone, unit_w());
    mat_mul(&SCRATCHPAD->bone, &SCRATCHPAD->frame, bone_of(packet, D_0051EFF0[0]));
    mat_copy(&self->unk610, &SCRATCHPAD->bone);
    {
        s128 name = self->unkB80;

        if (self->state == 0x27) {
            name = name_from_text(D_0051F000);
        } else if (self->unk10DC > 0.0f) {
            name = name_from_text(D_0051F000);
        }
        mat_mul(&SCRATCHPAD->bone, &SCRATCHPAD->frame, bone_of(packet, name));
    }
    mat_copy(&self->unk650, &SCRATCHPAD->bone);
    packet->step = 4;
    motion_pose(packet);
    {
        s128 name = D_0051F010[0];
        Matrix *head = bone_of(packet, name);
        s128 up, front, forward, from, to, look, origin;
        f32 pace;

        mat_copy(&SCRATCHPAD->bone, bone_of(packet, D_0051F020[0]));
        origin = vec_unit_w();
        SCRATCHPAD->bone.row[3] = origin;
        up = vec_normalize(mat_apply(&SCRATCHPAD->bone, vec_set(0.0f, 1.0f, 0.0f, 0.0f)));
        if (self->state == 0x30) {
            forward = self->unkBE0;
        } else {
            forward = self->forward.v;
        }
        front = vec_normalize(mat_apply(&SCRATCHPAD->bone, vec_set(0.2f, 0.5f, 0.0f, 0.0f)));
        front = vec_normalize(vec_add_xyz(vec_scale_xyz(forward, 0.3f), vec_scale_xyz(front, 0.7f)));
        from = vec_sub_xyz(vec_add(head->row[3], vec_with_y((s128) 0, 1.9999999f)), vec_scale(forward, 19.999999f));
        if (self->target != 0 && (follows(self, 1))) {
            s128 at;
            /* matching device: set here and not where it is used, which decides the registers after the callback. */
            f32 share = 0.3f;

            self->looking = 1;
            pace = 0.1f;
            if (self->target->receive == func_001DABA8) {
                if (D_003B20A0.pause & 4) {
                    at = self->unkA90;
                } else {
                    s128 mark = D_0051F030[0].q;

                    script_begin();
                    script_push(mark);
                    script_push(script_int((s32) &SCRATCHPAD->frame));
                    self->target->receive(self->target, 14, (s128) 0);
                    script_end();
                    at = vec_add(SCRATCHPAD->frame.row[3], vec_with_y((s128) 0, self->target->height * share));
                }
            } else {
                at = self->target->position;
            }
            if (self->state == 0x30) {
                pace = 1.0f;
            }
            to = vec_normalize(vec_sub(at, from));
        } else {
            to = vec_normalize(mat_apply(head, vec_set(0.0f, 1.0f, 0.0f, 0.0f)));
            if (vec_x(vec_dot(self->look, to)) > 0.999994f && self->turning == 0) {
                self->looking = 0;
                self->look = to;
            }
            pace = 0.4f;
        }
        if (self->state == 3) {
            pace = float_min(pace * 4.0f, 1.0f);
        }
        look = self->look;
        if (!(D_003B20A0.pause & 1)) {
            s128 old = look;

            look = vec_add(self->look, vec_scale(vec_sub(to, old), pace));
        }
        look = vec_normalize(vec_with_y(look, float_clamp(low_float(prot3w(look)), -0.45f, 0.6f)));
        if (follows(self, 1)) {
            s128 flat = vec_normalize(vec_with_y(look, 0.0f));
            s128 ahead;
            s128 flat_ahead;
            f32 steep = vec_x(vec_dot(front, vec_axis_y()));

            ahead = up;
            if (steep != 1.0f) {
                ahead = front;
            }
            flat_ahead = vec_normalize(vec_with_y(ahead, 0.0f));
            if (vec_x(vec_dot(flat, flat_ahead)) <= 0.766044f) {
                f32 turn;

                if (low_float(prot3w(vec_cross(flat, flat_ahead))) > 0.0f) {
                    turn = -0.6981316f;
                } else {
                    turn = 0.6981316f;
                }
                mat_turn_y(&SCRATCHPAD->bone, turn);
                look = vec_normalize(vec_with_y(mat_apply(&SCRATCHPAD->bone, ahead), low_float(prot3w(look))));
            }
        }
        self->look = vec_with_w(look, 1.0f);
        if (self->state != 0x2E && (u32) (D_003B20A0.map - 0x59) >= 9) {
            mat_set_scale(&SCRATCHPAD->size, 1.25f);
            if (follows(self, 1)) {
                func_001C9AF0(&SCRATCHPAD->part, self->look, vec_axis_y());
                mat_turn_y(&SCRATCHPAD->bone, 1.5707961f);
                mat_mul(&SCRATCHPAD->frame, &SCRATCHPAD->part, &SCRATCHPAD->bone);
                mat_turn_z(&SCRATCHPAD->bone, 1.5707961f);
                mat_mul(&SCRATCHPAD->frame, &SCRATCHPAD->frame, &SCRATCHPAD->bone);
                mat_turn_y(&SCRATCHPAD->bone, self->unkA0C * 0.3f);
                mat_mul(&SCRATCHPAD->frame, &SCRATCHPAD->frame, &SCRATCHPAD->bone);
                mat_mul(&SCRATCHPAD->frame, &SCRATCHPAD->frame, &SCRATCHPAD->size);
                SCRATCHPAD->frame.row[3] = head->row[3];
                SCRATCHPAD->frame.f[3][1] += self->crouch;
                motion_bone_turn(packet->motion, name, &SCRATCHPAD->frame);
            }
        }
        model_point_matrix(self->unk590, packet, D_0051F040[0]);
        packet->step = 0x8000;
    }
}
