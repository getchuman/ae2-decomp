#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "matrix_stack.h"
#include "script_stack.h"
#include "game.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x364];
    s32 state;          /* 0x364 */
    u8 unk368[0x1A8];
    s32 motion;         /* 0x510 */
    u8 unk514[0x50];
    f32 unk564;         /* 0x564 */
    u8 unk568[0x28];
    s128 hand[4];       /* 0x590 */
    u8 unk5D0[0xD4];
    f32 height;         /* 0x6A4 */
    u8 unk6A8[0x1F8];
    s128 position;      /* 0x8A0 */
    u8 unk8B0[0x30];
    VecUnion direction; /* 0x8E0 */
    s128 speed;         /* 0x8F0 */
    u8 unk900[0x7C];
    s32 unk97C;         /* 0x97C */
} Player;

typedef struct {
    u8 unk0[0x54];
    s32 state;          /* 0x054 */
    u8 unk58[8];
    VecUnion position;  /* 0x060 */
    VecUnion direction; /* 0x070 */
    VecUnion speed;     /* 0x080 */
    u8 unk90[0x20];
    VecUnion top;       /* 0x0B0 */
    VecUnion bottom;    /* 0x0C0 */
    VecUnion matrix[4]; /* 0x0D0 */
    u8 unk110[0x1A0];
    s32 motion;         /* 0x2B0 */
    u8 unk2B4[0x3C];
    f32 unk2F0;         /* 0x2F0 */
    u8 unk2F4[0xB8];
    s32 unk3AC;         /* 0x3AC */
    f32 phase;          /* 0x3B0 */
} Object;

f32 float_cos(f32);
s32 sound_play(s32);
void mat_turn_x(Matrix *, f32);
void mat_turn_z(Matrix *, f32);
void func_001C9B50(Matrix *, s128, s128, s128);
s128 direction_turn_towards(s128, s128, f32);
void pipocchi_set_motion(Object *, s32, f32);
void pipocchi_start_motion(Object *, s32, f32, s32);
Player *player_get(s32);

extern f32 D_005358AC[];
extern s8 D_00536664;
extern VecUnion D_005DF9E0, D_005DF9F0;

/* Four matrices of the scratchpad. */
typedef struct {
    u8 unk0[0x210];
    Matrix frame; /* 0x210 */
    Matrix tilt;  /* 0x250 */
    Matrix shift; /* 0x290 */
    Matrix swing; /* 0x2D0 */
} Scratchpad;

#define SCRATCHPAD ((Scratchpad *) 0x70003000)

/* The cosine of an angle by the sine. */
static inline f32 cosine(f32 angle) {
    return float_cos(angle - 1.5707963f);
}

void pipocchi_hang(Object *object) {
    Player *player = player_get(0);
    s32 hanging = player->state == 0x1C;
    VecUnion top;
    VecUnion bottom;
    f32 part;
    s128 raised;
    s128 lowered;
    s128 off;
    f32 distance;

    pipocchi_set_motion(object, 4, object->phase == 0.0f ? 1.0f : 2.0f);
    object->direction.v = direction_turn_towards(object->direction.v, player->direction.v, 0.08726645f);
    bottom.v = object->bottom.v;
    if (object->phase >= 60.0f) {
        part = (object->phase - 60.0f) * 0.016666666f;
    } else {
        part = 0.0f;
    }
    raised = mat_apply(player->hand, vec_set(0.0f, 1.7999999f, -1.4999999f, 1.0f));
    lowered = mat_apply(player->hand, vec_set(0.0f, -1.7999999f, -1.9999999f, 1.0f));
    top.v = vec_add_xyz(vec_scale(raised, part), vec_scale(lowered, 1.0f - part));
    top.f[3] = 1.0f;
    top.v = vec_add_xyz(top.v, player->speed);
    bottom.f[0] = top.f[0] * 0.1f + bottom.f[0] * 0.9f;
    bottom.f[1] = top.f[1] * 0.1f + bottom.f[1] * 0.9f;
    bottom.f[2] = top.f[2] * 0.1f + bottom.f[2] * 0.9f;
    bottom.f[0] -= player->direction.f[0] * 0.02f;
    bottom.f[2] -= player->direction.f[2] * 0.02f;
    bottom.f[3] = 1.0f;
    off = vec_sub(top.v, bottom.v);
    distance = vec_x(vec_length(off));
    if (distance < 1.9999999f) {
        bottom.v = vec_sub_xyz(top.v, vec_scale(vec_normalize(off), 1.9999999f));
    }
    off = vec_with_y(vec_sub(D_005DF9E0.v, bottom.v), 0.0f);
    distance = vec_x(vec_length(off));
    if (distance < 2.2f) {
        f32 y = bottom.f[1];

        bottom.v = vec_sub_xyz(D_005DF9E0.v, vec_scale(vec_normalize(off), 2.2f));
        bottom.f[1] = y;
    }
    if (player->state == 0x11) {
        f32 low = player->height + 3.9999998f;

        if (player->motion == 0xBE) {
            low -= 2.9999998f;
        }
        if (bottom.f[1] < low) {
            bottom.f[1] = bottom.f[1] * 0.6f + low * 0.4f;
        }
    }
    off = vec_sub(top.v, bottom.v);
    off = vec_with_w(vec_normalize(off), 0.0f);
    func_001C9B50(&SCRATCHPAD->frame, top.v, off, vec_axis_y());
    if (player->state == 3) {
        bottom.f[1] += cosine((f32) (D_003B20A0.frame * 16 % 360) * 3.1415926f * 0.0055555553f) * 3.9999998f;
        bottom.f[0] += cosine((f32) (D_003B20A0.frame * 8 % 360) * 3.1415926f * 0.0055555553f) * 0.49999998f;
    }
    bottom.f[1] += -0.4f;
    if (bottom.f[1] < top.f[1] + -4.9999996f) {
        bottom.f[1] = top.f[1] + -4.9999996f;
    }
    if (player->state == 0x1C || player->state == 0xE || player->state == 0xF || player->state == 0xD) {
        object->phase = 0.0f;
    }
    if (player->motion == 0xBE) {
        object->phase = 80.0f;
    }
    if (!hanging) {
        if (vec_x(vec_length(vec_sub(object->top.v, top.v))) > 0.99999995f) {
            object->phase -= 10.0f;
            if (object->phase < 0.0f) {
                object->phase = 0.0f;
            }
        } else if (player->state != 0x11) {
            if (object->phase < 60.0f) {
                object->phase += 1.0f;
            } else {
                object->phase += float_abs(float_cos((f32) (D_003B20A0.frame * 2 % 360) * 3.1415926f * 0.0055555553f)) * 0.8f;
                player->unk564 = float_abs(float_cos((f32) (D_003B20A0.frame * 4 % 360) * 3.1415926f * 0.0055555553f)) * -0.1f;
            }
            if (object->phase > 120.0f) {
                object->state = 1;
                pipocchi_set_motion(object, 5, 0.4f);
                object->speed.f[0] = D_005DF9F0.f[0] + (D_005DF9E0.f[0] - top.f[0]) * 0.5f;
                object->speed.f[1] = 0.49999998f;
                object->speed.f[2] = D_005DF9F0.f[2] + (D_005DF9E0.f[2] - top.f[2]) * 0.5f;
                sound_play(0x1E0);
            }
        }
    }
    if (player->unk97C == 0 && !hanging) {
        if ((player->motion == 0xD || player->motion == 0xE) && top.f[1] + 1.4999999f < bottom.f[1]) {
            pipocchi_start_motion(object, 6, 1.4f, 1);
            object->state = 1;
            object->unk3AC = 0;
            object->phase = 0.0f;
            object->position.f[0] = D_005DF9E0.f[0] * 0.7f + object->position.f[0] * 0.3f;
            object->position.f[2] = D_005DF9E0.f[2] * 0.7f + object->position.f[2] * 0.3f;
            if (D_003B20A0.pause == 0 && random_unit() < 0.5f) {
                sound_play(0x1E2);
            }
        } else if (object->unk3AC >= 9 || D_00536664 != 0) {
            f32 rise;

            object->state = 1;
            object->motion = -1;
            pipocchi_start_motion(object, 5, 1.0f, 0);
            if (D_003B20A0.pause == 0 && random_unit() < 0.3f) {
                sound_play(0x1E0);
            }
            if (D_00536664 != 0) {
                object->speed.f[0] = (D_005DF9E0.f[0] - object->position.f[0]) * 0.3f;
                object->speed.f[2] = (D_005DF9E0.f[2] - object->position.f[2]) * 0.3f;
                rise = 0.49999998f;
            } else {
                object->speed.f[0] = (D_005DF9E0.f[0] - object->position.f[0]) * 0.15f;
                object->speed.f[2] = (D_005DF9E0.f[2] - object->position.f[2]) * 0.15f;
                rise = 0.3f;
            }
            object->speed.f[1] = 0.0f;
            if (vec_x(vec_length(object->speed.v)) > 0.49999998f) {
                object->speed.v = vec_with_length(object->speed.v, 0.49999998f);
            }
            object->speed.f[1] = rise;
            object->position.v = top.v;
            object->unk3AC = 0;
            object->phase = 0.0f;
        }
    }
    object->bottom.v = bottom.v;
    object->top.v = top.v;
    object->unk2F0 *= 0.9f;
    if (player->state == 7 || player->state == 8 || player->state == 9 || player->state == 0x14 || player->state == 0x16 || player->state == 0x27) {
        object->state = 1;
        pipocchi_set_motion(object, 5, 0.8f);
        object->speed.f[1] = 0.49999998f;
        object->speed.f[0] = (D_005DF9E0.f[0] - object->position.f[0]) * 0.5f;
        object->speed.f[2] = (D_005DF9E0.f[2] - object->position.f[2]) * 0.5f;
        if (vec_x(vec_length(object->speed.v)) > 0.6f) {
            object->speed.v = vec_with_length(object->speed.v, 0.8f);
        }
        object->position.f[1] += 0.99999995f;
        sound_play(0x1E0);
    } else if (object->state == 2) {
        f32 angle;

        mat_identity(&SCRATCHPAD->shift);
        SCRATCHPAD->shift.row[3] = vec_set(0.0f, -4.4999996f, D_005358AC[0], 1.0f);
        if (object->phase > 60.0f) {
            angle = (object->phase - 60.0f) * 0.016666666f * 0.13962633f + 1.2217303f;
        } else {
            angle = 1.0471974f;
        }
        mat_turn_x(&SCRATCHPAD->tilt, angle);
        mat_turn_z(&SCRATCHPAD->swing, angle * 0.4f);
        mat_mul(&SCRATCHPAD->tilt, &SCRATCHPAD->swing, &SCRATCHPAD->tilt);
        mat_mul(&SCRATCHPAD->tilt, &SCRATCHPAD->tilt, &SCRATCHPAD->shift);
        mat_mul(&SCRATCHPAD->frame, &SCRATCHPAD->frame, &SCRATCHPAD->tilt);
        mat_copy(object->matrix, &SCRATCHPAD->frame);
        object->speed.v = 0;
        object->position.v = object->matrix[3].v;
    }
}
