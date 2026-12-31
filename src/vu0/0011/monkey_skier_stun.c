#include "common.h"
#include "version.h"
#include "float_minmax.h"
#include "ground.h"
#include "mmi.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    /* 0x00 */ s32 path;
    /* 0x04 */ s32 effect;
    /* 0x08 */ s32 sound;
    /* 0x0C */ f32 gain;
    /* 0x10 */ f32 speed;
    /* 0x14 */ f32 limit;
    /* 0x18 */ u8 pad18[0x8];
    /* 0x20 */ s128 unk20;
    /* 0x30 */ s32 flags;
} Work;

typedef struct {
    /* 0x000 */ u8 pad0[0x20];
    /* 0x020 */ s128 sound;
    /* 0x030 */ u8 pad30[0xE4];
    /* 0x114 */ f32 speed;
    /* 0x118 */ f32 gain;
} Param;

typedef struct {
    /* 0x00 */ u8 pad0[0x50];
    /* 0x50 */ s128 unk50;
} Shape;

extern u8 D_004E67F0[];
extern s128 D_004E6830;
extern s128 D_004E6840;
extern s128 D_004E6850; /* no sound */

void monkey_turn(s32, s128, s32);
s32 monkey_skier_stun_update(s32, s32);
s32 monkey_skier_stun_on_hit(void);
s32 monkey_skier_stun_callback124(void);
s32 monkey_skier_stun_callback128(void);
void monkey_surprise(s32);
void monkey_damage(s32, s128, s32);
s32 effect_cont_new(s128, s128, s128, f32, s128);
void effect_cont_free(s32, s32);
void effect_cont_set_place(s32, s128);
void func_001923C0(s32, s128);
s32 func_00192458(s32, s128, f32);
void sound_source_free(s32);
void func_00192518(s32, s128);
void func_001E32A8(s32, s32);
s32 func_001E32C0(s32) __attribute__((pure));
void func_001E32C8(s32, s32);
s32 monkey_get_profile(s32);
s32 monkey_get_config(s32);
s32 monkey_sensor(s32);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
void monkey_task_set_on_hit(s32, s32);
void monkey_task_set_callback124(s32, s32);
void monkey_task_set_callback128(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
s32 monkey_task_run(s32, s32);
s32 move_path_step(s32, f32);
s32 move_path_advance(s32, f32);
s32 move_path_is_end(s32);
s128 func_00200518(s32);
s128 body_place(s32) __attribute__((pure));
void body_set_place(s32, s128);
s128 func_00207D70(s32);
s128 body_direction(s32);
void body_set_direction(s32, s128);
s32 body_set_motion(s32, s128);

/* Starts the state whose step is monkey_skier_stun_update. */
void monkey_skier_stun(s32 self) {
    s32 state = monkey_task_push(self, (s32) D_004E67F0, 0, 0, (s32) monkey_skier_stun_update, 0);

    monkey_task_set_on_hit(state, (s32) monkey_skier_stun_on_hit);
    monkey_task_set_callback124(state, (s32) monkey_skier_stun_callback124);
    monkey_task_set_callback128(state, (s32) monkey_skier_stun_callback128);
}

s32 monkey_skier_trace_update(s32 self, s32 events) {
    s32 owner = monkey_task_owner(self);
    Shape *shape = (Shape *) monkey_get_config(owner);
    Work *work = (Work *) func_001FEE58(self);
    s32 step = monkey_task_step(self);
    Param *param = (Param *) monkey_get_profile(owner);
    s32 mover = monkey_model(owner);
    s32 model = monkey_sensor(owner);

    if (step == 0) {
        monkey_task_run(self, events);
        if (monkey_task_has_child(self) == 0) {
            move_path_step(work->path, param->speed * PER_FRAME(16.0f));
            monkey_task_set_step(self, 1);
            return monkey_skier_trace_update(self, events);
        }
    } else if (step == 1) {
        s128 at = body_place(mover);
        s128 way = body_direction(mover);
        s128 name = param->speed < 1.1f ? D_004E6830 : D_004E6840;

        work->effect = effect_cont_new(name, at, vec_negate(way), 1.0f, (s128) 0);
        if (!vec_equal(param->sound, D_004E6850)) {
            work->sound = func_00192458(0x23E0, at, 1.0f);
        }
        body_set_motion(mover, shape->unk50);
        work->speed = vec_x(vec_length(func_00207D70(mover)));
        monkey_task_set_step(self, step + 1);
        return monkey_skier_trace_update(self, events);
    } else if (step == 2) {
        s128 at = body_place(mover);
        s128 way = vec_drop_y(vec_sub(func_00200518(work->path), at));
        f32 left = vec_x(vec_length(way));
        f32 near;
        f32 rate;

        if (work->flags & 4) {
            monkey_task_set_step(self, step + 1);
            return monkey_skier_trace_update(self, events);
        }
        if (func_001E32C0(model) & 2) {
            monkey_task_set_step(self, step + 1);
            return monkey_skier_trace_update(self, events);
        }
        if (move_path_is_end(work->path) != 0 && left < work->limit * 2.0f) {
            return 2;
        }
        work->speed = float_min(work->speed + work->gain, work->limit);
        at = vec_add(at, vec_scale(way, work->speed / left));
        at = find_ground(at, 35.0f);
        body_set_place(mover, at);
        body_set_direction(mover, way);
        near = param->speed * PER_FRAME(16.0f);
        rate = 1.25f;
        if (!(left < near)) {
            rate = 1.0f;
        }
        US_ONLY(move_path_advance, move_path_step)(work->path, work->speed * rate);
        effect_cont_set_place(work->effect, at);
        func_001923C0(work->effect, vec_normalize_xz(way));
        if (work->sound != 0) {
            func_00192518(work->sound, at);
        }
        if (func_001E32C0(model) & 1) {
            func_001E32A8(model, 0);
        } else if (func_001E32C0(model) & 8) {
            func_001E32C8(model, 8);
        }
    } else if (step == 3) {
        if (monkey_task_has_child(self) == 0) {
            if (work->effect != 0) {
                effect_cont_free(work->effect, 0);
                work->effect = 0;
            }
            if (work->sound != 0) {
                sound_source_free(work->sound);
                work->sound = 0;
            }
            if (work->flags & 0x100) {
                monkey_skier_stun(self);
            } else if (work->flags & 4) {
                monkey_damage(self, work->unk20, 4);
            } else {
                monkey_surprise(self);
            }
        }
        monkey_task_run(self, events);
        if (monkey_task_has_child(self) == 0) {
            monkey_task_set_step(self, step + 1);
            return monkey_skier_trace_update(self, events);
        }
    } else if (step == 4) {
        if (monkey_task_has_child(self) == 0) {
            monkey_turn(self, vec_normalize_xz(vec_sub(func_00200518(work->path), body_place(mover))), 1);
        }
        if (work->flags & 4) {
            monkey_task_run(self, events | 3);
            if (monkey_task_has_child(self) == 0) {
                monkey_task_set_step(self, 3);
                return monkey_skier_trace_update(self, events);
            }
        } else {
            monkey_task_run(self, events);
            if (monkey_task_has_child(self) == 0) {
                work->gain = PER_FRAME(((Param *) monkey_get_profile(owner))->gain);
                work->limit = PER_FRAME(((Param *) monkey_get_profile(owner))->speed);
                monkey_task_set_step(self, 1);
                return monkey_skier_trace_update(self, events);
            }
        }
    } else {
        return 3;
    }
    work->flags &= 0x21;
    return 1;
}
