#include "common.h"
#include "angles.h"
#include "float_minmax.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x2CC];
    s32 unk2CC;
    u8 unk2D0[0x14];
    s32 unk2E4;
    u8 unk2E8[0x78];
    u32 step;              /* 0x360 */
} Actor;

typedef struct {
    s128 position;         /* 0x000 */
    s128 angles;           /* 0x010 */
    u8 unk20[0x20];
    s128 start_angles;     /* 0x040 */
    u8 unk50[0x26C];
    s32 unk2BC;
    u8 unk2C0[0x240];
    s128 unk500;
    s32 sound;             /* 0x510 */
    s32 waiting;           /* 0x514 */
    s32 index;             /* 0x518 */
    s32 timer;             /* 0x51C */
    f32 unk520;
    u8 unk524[8];
    s32 unk52C;
    u8 unk530[0x10];
    s128 unk540;
    u8 unk550[0x10];
    Handle unk560;
    s32 effect;            /* 0x570 */
    s32 camera;            /* 0x574 */
    s32 previous_camera;   /* 0x578 */
    f32 unk57C;
} State;

typedef struct {
    s128 unk0;
    s128 position;         /* 0x10 */
} Player;

typedef struct {
    s128 opening;
    s128 open;
} Names;

/* Scratchpad: a matrix. */
typedef struct {
    u8 unk0[0x210];
    s128 matrix[4];        /* 0x210 */
} Scratch;

#define SCRATCH ((Scratch *) 0x70003000)

s128 func_001AD390(s128, s128, s128, s128);
s32 sound_play_levels(s32, s32, s32);
void sound_stop(s32);
s32 voice_load(s128);
s32 voice_free(void);
void mat_turn_y(s128 *, f32);
s128 object_direction(s32);
s32 object_flags(s32);
void object_set_flags(s32, s32);
s128 *func_001DA978(s32);
void window_close(Handle *);
s32 func_002385D0(Handle);
void func_00238A28(Handle);
s32 window_exists(Handle);
s32 camera_kill(s32);
s32 camera_current(void);
s128 camera_eye(s32);
s128 camera_set_eye(s32, s128);
s128 camera_set_look(s32, s128);
s32 camera_switch(s32, f32, s32);
void camera_copy(s32, s32);
void effect_kill(s32);
s32 effect_make(s128, s128);
s32 effect_make_turned(s128, s128, s128, f32);
s32 effect_follow(s32, u8 *, s32, s32, s128);
Player *player_first(void);
s32 player_state(void);
s32 func_002C3760(void);
void player_freeze(s32);
void func_0032D830(s32);
Handle func_0032D8B0(s128);
void func_0032E9F8(State *);
void func_0032EA88(State *, s32);
s32 motion_find(s128);

extern s8 D_003E0A54[];
extern Names D_004DD830;
extern s128 D_004DD850;
extern s128 D_005255E0;
extern s128 D_005255F0;
extern s128 D_00525600;
extern s128 D_00525610;

/* The angle of a direction around the y axis. */
static inline f32 direction_yaw(s128 way) {
    return angle_zx(low_float(pcpyud_a0(way)), low_float(way));
}

/* angle_wrap with one variable for the result. */
static inline f32 angle_near(f32 x) {
    f32 r;

    if (x < 0.0f) {
        r = float_mod(x - 3.1415926f, 6.2831851f) + 3.1415926f;
    } else {
        r = float_mod(x + 3.1415926f, 6.2831851f) - 3.1415926f;
    }
    return r;
}

s32 func_0032DDF8(s32 object, Actor *actor, State *state) {
    s128 way;
    f32 turn, y;

    if (player_state() == 0x31) {
        actor->step = 6;
    }
    switch (actor->step) {
    case 0:
        if (!(state->unk2BC & 0x81) && D_003E0A54[state->index] != 0) {
            if (!(actor->unk2E4 & 1)) {
                actor->step = 99;
                break;
            }
        } else if (!(actor->unk2E4 & 1)) {
            if (state->effect == 0) {
                state->effect = effect_make(D_005255E0, vec_add(state->position, vec_with_y((s128) 0, 9.9999991f)));
                effect_follow(state->effect, state->unk550, 0, 0, 0);
            }
            state->unk52C = motion_find(D_004DD830.opening);
        }
        state->timer = 0;
        actor->step = 1;
        /* fallthrough */
    case 1:
        func_0032EA88(state, 2);
        if (!(actor->unk2E4 & 1)) {
            if (actor->unk2CC & 1) {
                if (state->timer < FRAMES(60)) {
                    if (!(state->timer & 8)) {
                        if (state->sound < 0) {
                            state->sound = sound_play_levels(0x15, 0x1000, 0x1000);
                        }
                    } else if (state->sound >= 0) {
                        sound_stop(state->sound);
                        state->sound = -1;
                    }
                } else {
                    state->timer %= FRAMES(90);
                }
                state->timer++;
                if (func_002C3760() && D_003B20A0.pause == 0) {
                    state->waiting++;
                } else if (state->sound >= 0) {
                    sound_stop(state->sound);
                    state->sound = -1;
                }
                if (state->waiting > FRAMES(120) && vec_is_zero(D_004DD850)) {
                    D_004DD850 = *func_001DA978(object);
                    func_0032D830(0);
                    actor->step = 2;
                }
            } else {
                actor->step = 99;
            }
        } else {
            func_0032D830(0);
            actor->step = 2;
        }
        break;
    case 2: {
        s128 position;
        f32 heading, side;

        if (state->sound >= 0) {
            sound_stop(state->sound);
            state->sound = -1;
        }
        if (state->effect != 0) {
            effect_kill(state->effect);
            state->effect = 0;
        }
        state->unk52C = motion_find(D_004DD830.open);
        if (!(state->unk2BC & 1)) {
            effect_make_turned(D_005255F0, vec_add(state->position, vec_with_y((s128) 0, 11.4999991f)), 0, 1.0f);
        } else {
            effect_make_turned(D_00525600, vec_add(state->position, vec_with_y((s128) 0, 11.4999991f)), 0, 1.0f);
        }
        state->previous_camera = camera_current();
        state->camera = low_word(func_001AD390(D_00525610, 0, 0, vec_words(5, 0, 0, 0)));
        position = state->position;
        camera_set_look(state->camera, vec_with_y(position, low_float(prot3w(position)) + 3.9999998f));
        way = vec_sub_xyz(player_first()->position, state->position);
        heading = direction_yaw(way);
        way = vec_sub_xyz(camera_eye(state->previous_camera), state->position);
        turn = angle_near(heading - direction_yaw(way));
        side = turn < 0.0f ? 1.0f : -1.0f;
        if (!(state->unk2BC & 2)) {
            way = vec_with_length(vec_sub(player_first()->position, state->position), 50.0f);
            mat_turn_y(SCRATCH->matrix, side * 0.39269907f);
            way = mat_apply(SCRATCH->matrix, way);
        } else {
            way = vec_with_length(object_direction(object), 50.0f);
        }
        way = vec_add(state->position, way);
        camera_set_eye(state->camera, vec_with_y(way, low_float(prot3w(state->position)) + 15.9999991f));
        camera_switch(state->camera, 0.9f, 0);
        if (vec_is_nonzero(state->unk540)) {
            voice_load(state->unk540);
        }
        actor->step = 3;
    }
        /* fallthrough */
    case 3: {
        f32 yaw;

        func_0032EA88(state, 0);
        way = vec_sub_xyz(player_first()->position, state->position);
        yaw = direction_yaw(way);
        y = low_float(prot3w(state->angles));
        turn = angle_near(yaw - y);
        state->angles = vec_with_y(state->angles, y + turn * 0.1f);
        state->unk57C *= 0.85f;
        if (float_abs(turn) < 0.08f && state->unk57C < 0.0005f) {
            actor->step = 4;
        } else {
            player_freeze(1);
        }
        break;
    }
    case 4:
        func_0032EA88(state, 0);
        D_003B20A0.pause |= 0x10;
        object_set_flags(object, object_flags(object) | 0x20);
        if (!(state->unk2BC & 0x81)) {
            D_003E0A54[state->index] = 1;
        }
        state->unk560 = func_0032D8B0(state->unk500);
        func_00238A28(state->unk560);
        actor->step = 5;
        /* fallthrough */
    case 5: {
        func_0032EA88(state, 0);
        if (func_002385D0(state->unk560) == 1) {
            actor->step = 6;
        } else {
            player_freeze(1);
        }
        break;
    }
    case 6: {
        D_003B20A0.pause &= ~0x10;
        object_set_flags(object, object_flags(object) & ~0x20);
        func_0032D830(1);
        if (window_exists(state->unk560)) {
            window_close(&state->unk560);
        }
        if (state->camera >= 0) {
            camera_copy(state->camera, -2);
            camera_kill(state->camera);
            state->camera = -1;
            camera_switch(-2, 0.9f, 0);
        }
        actor->step = 7;
        break;
    }
    case 7: {
        f32 yaw;

        func_0032EA88(state, 1);
        state->unk57C += (1.0f - state->unk57C) * 0.15000004f;
        yaw = low_float(prot3w(state->start_angles));
        y = low_float(prot3w(state->angles));
        turn = angle_near(yaw - y);
        state->angles = vec_with_y(state->angles, y + turn * 0.1f);
        if (float_abs(turn) < 0.08f && state->unk520 == 0.0f && 0.9995f < state->unk57C) {
            D_004DD850 = 0;
            actor->step = 8;
        }
        if (vec_is_nonzero(state->unk540)) {
            voice_free();
        }
        break;
    }
    case 8:
        if (!(actor->unk2CC & 1)) {
            actor->step = 99;
        }
        break;
    case 99:
        func_0032E9F8(state);
        actor->unk2E4 &= ~1;
        return 1;
    }
    return 0;
}
