#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"

/* The names and types are guesses. */
typedef struct {
    VecUnion row[4];
} Matrix;

typedef struct {
    s8 state;
    s8 shown;
    s32 blinks;                /* 0x04 */
    f32 size;                  /* 0x08 */
    f32 speed;                 /* 0x0C */
    s32 wait;                  /* 0x10 */
    s32 frame;                 /* 0x14 */
} Slot; /* size 0x18 */

typedef struct {
    Matrix world;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 pass;                  /* 0x4C */
    u8 pad50[0xF0];
    VecUnion place;            /* 0x140 */
    VecUnion goal;             /* 0x150 */
    VecUnion speed;            /* 0x160 */
    VecUnion tilt[2];          /* 0x170 */
    Slot slots[18];            /* 0x190 */
    s128 look;                 /* 0x340 */
    s128 look_goal;            /* 0x350 */
    s8 state;                  /* 0x360 */
    f32 unk364;
    f32 unk368;
    f32 unk36C;
    s32 count;                 /* 0x370 */
} State;

typedef struct {
    s128 joint;
    s128 color;                /* 0x10 */
    VecUnion way;              /* 0x20 */
    s128 unk30;
} Key; /* size 0x40 */

/* The part of the scratchpad that the function uses. */
typedef struct {
    u8 pad0[0x210];
    Matrix a;                  /* 0x210 */
    Matrix b;                  /* 0x250 */
    Matrix c;                  /* 0x290 */
    Matrix d;                  /* 0x2D0 */
} ScratchPad;

#define SCRATCH_PAD ((ScratchPad *) 0x70003000)

extern State D_005382C0;
extern Key D_003B6010[];
extern s128 D_004F7F20[], D_004F7F30[];

void sprite_list_add_model(State *, u16);
void func_0018BF20(s32, s32);
void mat_turn_y(Matrix *, f32);
void mat_turn_z(Matrix *, f32);
void mat_from_angles(Matrix *, s128);
s32 motion_pose(State *);
Matrix *motion_bone_matrix(s32, s128);
void motion_bone_turn(s32, s128, Matrix *);

void func_0018BF60(void) {
    VecUnion place;
    Matrix world;
    Matrix *joint;
    Slot *side_a, *side_b, *front_a, *front_b;
    s32 i;
    s32 j;

    if (D_005382C0.state == 0) {
        return;
    }
    if (D_005382C0.state == 1) {
        return;
    }
    if (++D_005382C0.count < 3) {
        return;
    }
    place.v = vec_unit_w();
    place.f[0] = D_005382C0.place.f[0] * 48.0f;
    place.f[1] = -D_005382C0.place.f[1] * 48.0f;
    mat_set_scale(&SCRATCH_PAD->b, D_005382C0.unk364 * D_005382C0.unk36C);
    SCRATCH_PAD->b.row[0].f[0] *= D_003B20A0.width_ratio;
    mat_from_angles(&SCRATCH_PAD->a, D_005382C0.look);
    mat_mul(&SCRATCH_PAD->a, &SCRATCH_PAD->a, &SCRATCH_PAD->b);
    SCRATCH_PAD->a.row[3].v = place.v;
    mat_copy(&D_005382C0.world, &SCRATCH_PAD->a);
    mat_copy(&world, &SCRATCH_PAD->a);
    D_005382C0.pass = 1;
    D_005382C0.unk48 = 0;
    side_a = &D_005382C0.slots[2];
    side_b = &D_005382C0.slots[3];
    motion_pose(&D_005382C0);
    joint = motion_bone_matrix(D_005382C0.unk40, D_004F7F20[0]);
    front_a = &D_005382C0.slots[4];
    front_b = &D_005382C0.slots[5];
    mat_identity(&SCRATCH_PAD->a);
    SCRATCH_PAD->a.row[3].v = vec_set(-0.10f, 0.0f, 0.0f, 1.0f);
    mat_identity(&SCRATCH_PAD->d);
    SCRATCH_PAD->d.row[3].v = vec_set(0.10f, 0.0f, 0.0f, 1.0f);
    mat_turn_y(&SCRATCH_PAD->b, (front_a->size - front_b->size) * -0.20943948f);
    mat_turn_z(&SCRATCH_PAD->c, (side_a->size - side_b->size) * 0.20943948f);
    mat_mul(&SCRATCH_PAD->b, &SCRATCH_PAD->b, &SCRATCH_PAD->d);
    mat_mul(&SCRATCH_PAD->b, &SCRATCH_PAD->c, &SCRATCH_PAD->b);
    mat_mul(&SCRATCH_PAD->a, &SCRATCH_PAD->a, &SCRATCH_PAD->b);
    mat_mul(&SCRATCH_PAD->a, joint, &SCRATCH_PAD->a);
    motion_bone_turn(D_005382C0.unk40, D_004F7F30[0], &SCRATCH_PAD->a);
    for (i = 0; i < 2; i++) {
        s32 number = 16 + i;
        s128 name = D_003B6010[number].joint;
        Matrix *joint;

        joint = motion_bone_matrix(D_005382C0.unk40, name);
        if (D_003B20A0.map == 0x12) {
            mat_turn_y(&SCRATCH_PAD->b, D_005382C0.tilt[i].f[0] * 0.1745329f);
            mat_turn_z(&SCRATCH_PAD->c, D_005382C0.tilt[i].f[1] * 0.1745329f);
        } else {
            mat_turn_y(&SCRATCH_PAD->b, D_005382C0.tilt[i].f[0] * 0.3490658f);
            mat_turn_z(&SCRATCH_PAD->c, D_005382C0.tilt[i].f[1] * 0.3490658f);
        }
        mat_mul(&SCRATCH_PAD->a, &SCRATCH_PAD->b, &SCRATCH_PAD->c);
        mat_mul(&SCRATCH_PAD->a, joint, &SCRATCH_PAD->a);
        motion_bone_turn(D_005382C0.unk40, name, &SCRATCH_PAD->a);
        if (D_005382C0.slots[14 + i].state == 0) {
            func_0018BF20(number, vec_x(vec_length(D_005382C0.tilt[i].v)) > 0.5f);
        }
    }
    D_005382C0.pass = 2;
    motion_pose(&D_005382C0);
    for (j = 0; j < 18; j++) {
        Slot *slot = &D_005382C0.slots[j];
        Key *key = &D_003B6010[j];
        VecUnion *way = &key->way; /* matching device: the name of the joint is read from here too, as the game does */

        mat_copy(&SCRATCH_PAD->a, motion_bone_matrix(D_005382C0.unk40, way[-2].v));
        SCRATCH_PAD->a.row[3].f[1] -= way->f[0] * slot->size * 0.2f;
        SCRATCH_PAD->a.row[3].f[2] -= way->f[1] * slot->size * 0.2f;
        motion_bone_turn(D_005382C0.unk40, way[-2].v, &SCRATCH_PAD->a);
    }
    D_005382C0.pass = 4;
    motion_pose(&D_005382C0);
    D_005382C0.pass = 0;
    sprite_list_add_model(&D_005382C0, 0xFFFF);
}
