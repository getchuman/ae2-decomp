#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"

/* The names are guesses. */
typedef struct Actor {
    s128 position;             /* 0x000 */
    s128 unk10;
    s128 unk20;
    u8 unk30[0x50];
    s128 facing;               /* 0x080 */
    u8 unk90[0x2C];
    s32 animation;             /* 0x0BC */
    s32 effect;                /* 0x0C0 */
    u8 unkC4[0x6C];
    s128 matrix[4];            /* 0x130 */
    s128 rotation[4];          /* 0x170 */
    u8 unk1B0[0x40];
    s128 second[4];            /* 0x1F0 */
    u8 unk230[0x2C];
    s32 model;                 /* 0x25C */
    s32 skeleton;              /* 0x260 */
    u8 unk264[0x50];
    s32 unk2B4;
    s32 unk2B8;
    s32 unk2BC;
    s32 unk2C0;
    s32 unk2C4;
    u8 unk2C8[4];
    s32 unk2CC;
    u8 unk2D0[0x10];
    s32 unk2E0;
    u8 unk2E4[0x80];
    s32 (*update)(s32, struct Actor *, s32); /* 0x364 */
    s32 updateArgument;        /* 0x368 */
    u8 unk36C[0x4C];
    s32 unk3B8;
} Actor;

/* Scratchpad: a matrix. */
typedef struct {
    u8 unk0[0x210];
    s128 matrix[4];            /* 0x210 */
} Scratch;

#define SCRATCH ((Scratch *) 0x70003000)

s128 direction_from_angles(s128);
void func_001D3118(s32, s128, s128 *, s32, u64);
void object_set_position(s32, s128);
void object_set_direction(s32, s128);
s32 func_001DA8C8(s32);
void func_001DA8D0(s32, s32);
s32 func_001DA978(s32);
void func_001DB978(s32, s32);
void func_001DBA58(s32, s32, u64);
s128 func_002005E8(s32);
void object_set_param(s32, s32, s128);
s128 object_param(s32, s32);
void func_00339F90(Actor *);
void func_00345180(s32, s32, u64);
void arr_set_matrix(s32, s128 *);

extern u8 D_00503330[];

void stage_object_update(s32 object, Actor *actor, s32 mode, s32 intensity) {
    s32 effect;

    if (actor->update != NULL && actor->update(object, actor, actor->updateArgument)) {
        actor->update = NULL;
    }
    if (actor->skeleton >= 0 && actor->unk2E0 == 0) {
        arr_set_matrix(actor->skeleton, actor->matrix);
    }
    if (actor->unk2C0 & 0x10000000) {
        mode &= ~0x10;
    }
    if (actor->unk2B8 < 0) {
        func_00345180(actor->skeleton, mode, (u32) func_001DA978(object));
    } else if (!(actor->unk2C4 & 2) && actor->model != 0) {
        if (!(actor->unk2B4 & 0x200)) {
            func_001D3118(actor->model, 0, actor->matrix, mode, (u32) func_001DA978(object));
        } else {
            func_001D3118(actor->model, 0, actor->second, mode, (u32) func_001DA978(object));
        }
    }
    if (!(actor->unk2C4 & 2) && actor->model != 0 && (actor->unk2C0 & 0x10000000)) {
        mat_copy(SCRATCH->matrix, actor->matrix);
        mat_scale(SCRATCH->matrix, SCRATCH->matrix, vec_set(10.0f, 10.0f, 10.0f, 0.0f));
        SCRATCH->matrix[3] = actor->unk20;
        func_001D3118((s32) D_00503330, 0, SCRATCH->matrix, 0x10, (u32) func_001DA978(object));
    }
    effect = actor->effect;
    if (actor->unk2C4 & 2) {
        if (effect != 0 && (intensity & 0x80)) {
            func_001DB978(effect, 0);
        }
    } else if (effect != 0) {
        if (intensity & 0x80) {
            func_001DB978(effect, 1);
        } else {
            func_001DBA58(effect, intensity, (u32) func_001DA978(object) | 0x100000000ULL);
        }
    }
    if (actor->skeleton >= 0 || actor->unk2E0 != 0) {
        object_set_direction(object, mat_apply(actor->rotation, vec_axis_z()));
    } else if (actor->animation != 0) {
        object_set_direction(object, direction_from_angles(func_002005E8(actor->animation)));
    } else {
        object_set_direction(object, actor->facing);
    }
    object_set_position(object, actor->position);
    if (func_001DA8C8(object) & 0x08000000) {
        actor->unk2CC = (actor->unk2CC | 0x08000001) & ~0x10000000;
        actor->unk2BC &= ~0x10000000;
    }
    if (func_001DA8C8(object) & 0x10000000) {
        actor->unk2CC = (actor->unk2CC | 0x10000000) & ~0x08000001;
        actor->unk2BC |= 0x10000000;
    }
    if (func_001DA8C8(object) & 0x02000000) {
        actor->unk2CC |= 0x02000000;
    } else {
        actor->unk2CC &= ~0x02000000;
    }
    if (actor->unk2BC & 0x10000000) {
        actor->unk2CC &= ~1;
    }
    func_001DA8D0(object, actor->unk2CC);
    if (!(D_003B20A0.pause & 0x15)) {
        f32 height = (f32) actor->unk3B8;
        f32 y = low_float(prot3w(object_param(object, 3)));

        object_set_param(object, 3, vec_set(height, y, low_float(pcpyud_a0(object_param(object, 3))), 0.0f));
        if (!(actor->unk2B8 & 0x21000000)) {
            actor->unk2CC &= ~1;
        }
        func_00339F90(actor);
    }
}
