#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "vec_y_offset.h"
#include "matrix_stack.h"
#include "script_stack.h"
#include "game.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    Matrix m;
    s32 model;
    s32 motion;
    f32 frame;
    s32 mode;
    u8 pad50[0x10];
    s32 unk60;
    f32 unk64;
    f32 unk68;
} Pose;

typedef struct {
    u8 pad0[0x6E0];
    VecUnion hands[2];
    u8 pad700[0x1E0];
    VecUnion facing;
} Player;

typedef struct {
    u8 pad0[0x54];
    s32 unk54;
    u8 pad58[0x8];
    VecUnion place;
    VecUnion facing;
    u8 pad80[0x50];
    Matrix unkD0;
    u8 pad110[0x1A4];
    s32 unk2B4;
    u8 pad2B8[0xC];
    f32 unk2C4;
    f32 unk2C8;
    u8 pad2CC[0x10];
    s32 blend_length;
    s32 blend_left;
    s32 unk2E4;
    s32 unk2E8;
    u8 pad2EC[0x14];
    VecUnion head_way;
    VecUnion unk310;
    s8 unk320;
    s8 unk321;
    u8 pad322[0x8E];
    f32 unk3B0;
} Actor;

/* The fast memory of the main processor. */
typedef struct {
    u8 pad0[0x210];
    Matrix a;
    Matrix b;
    Matrix c;
} Pad;

#define PAD ((Pad *) 0x70003000)
#define PAD_A ((void *) 0x70003210)
#define PAD_B ((void *) 0x70003250)
#define PAD_C ((void *) 0x70003290)

extern s128 D_0051EBD0[];
extern s128 D_0051EBE0[];
extern s128 D_0051EBF0[];
extern s128 D_0051EC00[];
extern s128 D_0051EC10[];
extern s128 D_0051EC20[];
extern s128 D_0051EC30[];
extern s128 D_0051EC40[];

f32 float_cos(f32);
void func_001C9AF0(void *, s128, s128);
s32 pipocchi_is_loaded(void);
Player *player_get(s32);
s32 motion_pose(Pose *);
Matrix *motion_bone_matrix(s32, s128);
void motion_bone_turn(s32, s128, void *);
s32 model_find(s128);

/* The pose of a creature: the movement, the head turned to what it looks at, and both arms bent so that the hands reach the player's. */
void pipocchi_pose(Actor *self, Pose *pose) {
    Player *player = player_get(0);
    VecUnion length, eye, goal, way, looked_at, along, far, near;
    s128 facing, head;
    Matrix *joint;
    s128 corner;
    f32 pull, closeness;

    if (pipocchi_is_loaded() == 0) {
        return;
    }
    facing = self->facing.v;
    length.v = vec_length(facing);
    if (length.f[0] < 0.1f) {
        facing = self->facing.v = player->facing.v;
    }
    self->facing.v = vec_with_w(vec_normalize(facing), 0.0f);
    self->place.f[3] = 1.0f;
    mat_set_scale(PAD_A, 1.25f);
    mat_mul(PAD_A, &self->unkD0, PAD_A);
    PAD->a.row[3] = self->place.v;
    mat_copy(pose, PAD_A);
    pose->motion = model_find(D_0051EBD0[0]);
    if (self->blend_left == 0 || self->unk2B4 < 0) {
        pose->model = self->unk2E4;
        pose->frame = self->unk2C8;
        pose->mode = 3;
        motion_pose(pose);
    } else {
        pose->model = self->unk2E4;
        pose->frame = self->unk2C8;
        pose->unk60 = self->unk2E8;
        pose->unk64 = self->unk2C4;
        pose->unk68 = 1.0f - (f32) self->blend_left / (f32) (self->blend_length + 1);
        pose->mode = 0xB;
        motion_pose(pose);
        if (!(D_003B20A0.pause & 1)) {
            self->blend_left--;
        }
    }
    head = D_0051EBE0[0];
    joint = motion_bone_matrix(pose->model, head);
    looked_at.v = self->unk310.v;
    eye.v = vec_add(mat_apply(pose, joint->row[3]), vec_set(0.0f, 1.9999999f, 0.0f, 0.0f));
    if (self->unk321 == 1) {
        self->unk320 = 1;
        goal.v = vec_add(looked_at.v, vec_set(0.0f, 10.0f, 0.0f, 0.0f));
        way.v = vec_normalize(vec_sub(goal.v, eye.v));
        pull = 0.1f;
    } else {
        mat_mul(PAD_C, pose, joint);
        corner = vec_unit_w();
        PAD->c.row[3] = corner;
        way.v = mat_apply(PAD_C, vec_set(0.0f, 1.0f, 0.0f, 0.0f));
        along.v = vec_dot(self->head_way.v, way.v);
        closeness = along.f[0];
        if (float_cos(0.8f) < closeness) {
            self->unk320 = 0;
        }
        pull = 0.15f;
    }
    if (!(D_003B20A0.pause & 1)) {
        self->head_way.v = vec_normalize(vec_add(self->head_way.v, vec_scale(vec_sub(way.v, self->head_way.v), pull)));
        self->head_way.f[3] = 1.0f;
    }
    pose->mode = 4;
    motion_pose(pose);
    if (self->unk321 >= 0) {
        joint = motion_bone_matrix(pose->model, head);
        mat_inverse(PAD_C, &self->unkD0);
        func_001C9AF0(PAD_B, self->head_way.v, vec_axis_y());
        mat_mul(PAD_A, PAD_B, PAD_C);
        mat_mul(PAD_A, PAD_A, joint);
        PAD->a.row[3] = joint->row[3];
        motion_bone_turn(pose->model, head, PAD_A);
    }
    if (self->unk54 == 2 && self->unk3B0 < 80.0f) {
        Player *holder = player_get(0);
        s32 k;

        for (k = 0; k < 2; k++) {
            s128 hand, upper, lower, hold, reach, elbow, shoulder, direction, delta;
            Matrix *upper_joint, *lower_joint;

            if (k == 0) {
                hand = D_0051EBF0[0];
                upper = D_0051EC00[0];
                lower = D_0051EC10[0];
                hold = holder->hands[0].v;
            } else {
                hand = D_0051EC20[0];
                upper = D_0051EC30[0];
                lower = D_0051EC40[0];
                hold = holder->hands[1].v;
            }
            motion_bone_matrix(pose->model, hand);
            upper_joint = motion_bone_matrix(pose->model, upper);
            lower_joint = motion_bone_matrix(pose->model, lower);
            reach = vec_add(hold, vec_y_offset(0.4f));
            elbow = lower_joint->row[3];
            shoulder = upper_joint->row[3];
            direction = vec_normalize(vec_sub_xyz(reach, elbow));
            direction = vec_normalize(vec_scale_xyz(vec_add_xyz(vec_normalize(vec_sub_xyz(reach, shoulder)), direction), 0.5f));
            func_001C9AF0(PAD_C, direction, vec_axis_y());
            PAD->c.row[3] = shoulder;
            elbow = vec_add(vec_add_xyz(vec_scale_xyz(reach, 0.5f), vec_scale_xyz(shoulder, 0.5f)), vec_y_offset(-0.49999998f));
            delta = vec_sub(elbow, shoulder);
            far.v = vec_length(delta);
            if (far.f[0] > 1.1f) {
                elbow = vec_add_xyz(shoulder, vec_with_length(delta, 1.1f));
            }
            delta = vec_sub(reach, elbow);
            near.v = vec_length(delta);
            if (near.f[0] > 1.1f) {
                reach = vec_add_xyz(elbow, vec_with_length(delta, 1.1f));
            }
            direction = vec_normalize(vec_sub_xyz(reach, elbow));
            func_001C9AF0(PAD_B, direction, vec_axis_y());
            PAD->b.row[3] = elbow;
            direction = vec_normalize(vec_sub_xyz(hold, elbow));
            func_001C9AF0(PAD_A, direction, vec_axis_y());
            PAD->a.row[3] = reach;
            motion_bone_turn(pose->model, upper, PAD_C);
            motion_bone_turn(pose->model, lower, PAD_B);
            motion_bone_turn(pose->model, hand, PAD_A);
        }
    }
    pose->mode = 0;
}
