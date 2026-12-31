#include "common.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

/* The names are guesses. */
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
    f32 nearest;       /* 0x3DC */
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
Target *func_003422F8(Camera *, s32);

extern f32 D_00535EE4[];

void func_00341E98(s32 unused, s128 position, s128 rotation, Camera *camera, s32 circular, f32 progress) {
    f32 x = 0.0f;
    f32 nearestDistance = D_00535EE4[0];
    f32 nearest = 0.0f;
    Target *target = func_003422F8(camera, camera->target);
    f32 radius;
    f32 step;
    s32 i;
    VecUnion distance, distance2;

    if (target != NULL) {
        radius = camera->radius * (1.0f - progress * camera->narrowing);
        if (circular == 0) {
            s128 side = vec_normalize(vec_cross(direction_from_angles(rotation), pcpyud_a0(vec_unit_w())));
            s128 point = vec_add(position, vec_scale(side, -radius));

            step = 2.0f * radius * 0.016666666f;
            for (i = 0; i < 60; i++) {
                distance.v = vec_distance(point, target->position.v);
                if (distance.f[0] < nearestDistance) {
                    nearestDistance = distance.f[0];
                    nearest = x;
                }
                point = vec_add(point, vec_scale(side, step));
                x += step;
            }
            camera->length = x;
            camera->nearest = nearest;
            if (x != 0.0f) {
                camera->share = nearest / x;
            } else {
                camera->share = 0.0f;
            }
        } else {
            step = 0.10471975f;
            for (i = 0; i < 60; i++) {
                s128 origin = position;
                s128 point;

                mat_translation(SCRATCH->matrix, &origin);
                mat_from_angles(SCRATCH->rotation, rotation);
                mat_turn_y(SCRATCH->turn, x);
                mat_mul(SCRATCH->rotation, SCRATCH->rotation, SCRATCH->turn);
                mat_mul(SCRATCH->matrix, SCRATCH->matrix, SCRATCH->rotation);
                point = SCRATCH->matrix[3] = mat_apply(SCRATCH->matrix, vec_set(0.0f, 0.0f, radius, 1.0f));
                distance2.v = vec_distance(point, target->position.v);
                if (distance2.f[0] < nearestDistance) {
                    nearestDistance = distance2.f[0];
                    nearest = x;
                }
                x += step;
            }
            camera->nearest = nearest;
            camera->length = 6.2831851f;
            camera->share = nearest / x;
        }
        camera->share = float_clamp(camera->share, 0.0f, 1.0f);
    }
}
