#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* The names are guesses. */
/* Matching device: a union member overlaps every type, so its load stays behind the stores of the matrix. */
typedef union {
    f32 f;
    s32 w;
} Word;

typedef struct {
    u8 unk0[0x10];
    VecUnion position; /* 0x10 */
    u8 unk20[0x2C];
    f32 height;        /* 0x4C */
} Target;

typedef struct {
    u8 unk0[0x70];
    f32 unk70;
    u8 unk74[0x48];
    s32 track;         /* 0xBC */
    u8 unkC0[4];
    f32 speed;         /* 0xC4 */
    u8 unkC8[0x1F0];
    s32 flags;         /* 0x2B8 */
    s32 flags2;        /* 0x2BC */
    u8 unk2C0[4];
    s32 flags3;        /* 0x2C4 */
    u8 unk2C8[0x1C];
    s32 unk2E4;
    u8 unk2E8[0xDC];
    f32 radius;        /* 0x3C4 */
    f32 narrowing;     /* 0x3C8 */
    f32 rise;          /* 0x3CC */
    u8 unk3D0[4];
    f32 length;        /* 0x3D4 */
    f32 time;          /* 0x3D8 */
    Word nearest;      /* 0x3DC */
    f32 progress;      /* 0x3E0 */
    f32 share;         /* 0x3E4 */
    u8 unk3E8[8];
    s128 unk3F0;
    s128 position;     /* 0x400 */
    s128 rotation;     /* 0x410 */
    s128 direction;    /* 0x420 */
    s128 matrix[4];    /* 0x430 */
    u8 unk470[0x38];
    s32 target;        /* 0x4A8 */
} Camera;

/* Scratchpad: the matrices used below. */
typedef struct {
    u8 unk0[0x210];
    s128 matrix[4];    /* 0x210 */
    s128 rotation[4];  /* 0x250 */
    s128 turn[4];      /* 0x290 */
    s128 saved[4];     /* 0x2D0 */
} Scratch;

#define SCRATCH ((Scratch *) 0x70003000)

void mat_turn_y(s128 *, f32);
void mat_from_angles(s128 *, s128);
s128 direction_from_angles(s128);
void move_path_set_param(s32, f32);
s32 move_path_is_end(s32);
s128 func_00200518(s32);
s128 func_00200588(s32);
s128 func_002005E8(s32);
void func_0033AEC8(s32, Camera *);
Target *func_003422F8(Camera *, s32);

void func_003412D8(s32 arg0, Camera *camera) {
    s128 origin, rotation, direction, position;
    Target *target;
    s32 state;
    f32 radius;

    func_0033AEC8(arg0, camera);
    if ((!(camera->flags3 & 8) || !(camera->flags & 1)) && camera->unk2E4 != 0) {
        target = func_003422F8(camera, camera->target);
        if (target != NULL) {
            camera->unk2E4 = 2;
            move_path_set_param(camera->track, camera->time);
            state = move_path_is_end(camera->track);
            camera->unk3F0 = func_00200588(camera->track);
            if (state == -1) {
                if (camera->speed < 0.0f) {
                    camera->flags3 |= 0x10;
                } else {
                    camera->flags3 |= 0x80;
                }
                camera->flags3 |= 8;
            }
            origin = func_00200518(camera->track);
            rotation = func_002005E8(camera->track);
            direction = direction_from_angles(rotation);
            if (camera->flags2 & 2) {
                s128 side, from;
                s128 at;

                side = vec_normalize(vec_cross(direction, pcpyud_a0(vec_unit_w())));
                radius = camera->radius * (1.0f - camera->progress * camera->narrowing);
                from = vec_add(origin, vec_scale(side, -radius));
                at = position = vec_add(from, vec_scale(side, camera->nearest.f));
                mat_translation(SCRATCH->matrix, &at);
                mat_from_angles(SCRATCH->rotation, rotation);
                mat_mul(SCRATCH->matrix, SCRATCH->matrix, SCRATCH->rotation);
                {
                    s128 place = SCRATCH->matrix[3];

                    SCRATCH->matrix[3] = vec_with_y_in_high(place, low_float(prot3w(place)) - target->height + camera->rise);
                }
                mat_copy(camera->matrix, SCRATCH->matrix);
            } else {
                s128 at = origin;
                s128 at2;

                mat_translation(SCRATCH->matrix, &at);
                mat_from_angles(SCRATCH->rotation, rotation);
                mat_copy(SCRATCH->saved, SCRATCH->rotation);
                mat_turn_y(SCRATCH->turn, camera->nearest.f);
                mat_mul(SCRATCH->rotation, SCRATCH->rotation, SCRATCH->turn);
                mat_mul(SCRATCH->matrix, SCRATCH->matrix, SCRATCH->rotation);
                radius = camera->radius * (1.0f - camera->progress * camera->narrowing);
                position = SCRATCH->matrix[3] = mat_apply(SCRATCH->matrix, vec_set(0.0f, 0.0f, radius, 1.0f));
                at2 = position;
                mat_translation(SCRATCH->matrix, &at2);
                mat_turn_y(SCRATCH->turn, camera->nearest.f + 3.1415926f);
                mat_mul(SCRATCH->saved, SCRATCH->saved, SCRATCH->turn);
                mat_mul(SCRATCH->matrix, SCRATCH->matrix, SCRATCH->saved);
                {
                    s128 place = SCRATCH->matrix[3];

                    SCRATCH->matrix[3] = vec_with_y_in_high(place, low_float(prot3w(place)) + camera->rise);
                }
                mat_copy(camera->matrix, SCRATCH->matrix);
            }
            camera->flags3 &= ~0x98;
            camera->direction = direction;
            camera->unk70 = low_float(prot3w(rotation));
            camera->rotation = rotation;
            camera->position = position;
        }
    }
}
