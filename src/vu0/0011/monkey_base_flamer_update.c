#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    /* 0x00 */ s128 place;
    /* 0x10 */ s128 goal;
    /* 0x20 */ s32 effect;
    /* 0x24 */ s32 mode;
    /* 0x28 */ s32 flags;
} Work;

typedef struct {
    /* 0x000 */ u8 pad0[0x124];
    /* 0x124 */ s32 unk124;
} Param;

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s128 place;
} Hero;

extern s128 D_004E6C60;
extern s128 D_004E6C70;
extern s128 D_004E6C80;

void monkey_banana(s32);
void monkey_base_default(s32, s128, s128, s128, s32);
void monkey_flamer_standby(s32);
void monkey_flamer_flame(s32);
void monkey_idle(s32, s128);
void monkey_alert(s32, s32);
void monkey_relax(s32);
void monkey_surprise(s32);
void monkey_damage(s32, s128, s32);
void effect_cont_free(s32, s32);
void effect_cont_set_place(s32, s128);
s32 sound_play_at(s32, s128, f32);
s32 func_001C6480(s128);
f32 func_001DFE58(s32, u32);
s32 func_001E0BA8(void);
s32 func_001E32A0(s32) __attribute__((pure));
void func_001E32A8(s32, s32);
s32 func_001E32C0(s32) __attribute__((pure));
void func_001E32C8(s32, s32);
s32 monkey_get_profile(s32) __attribute__((pure));
s32 monkey_sensor(s32);
s32 monkey_count(s32);
s32 monkey_model(s32);
s32 monkey_marks(s32) __attribute__((pure));
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s128 body_place(s32) __attribute__((pure));
s32 func_002087A8(s32);
s32 effect_make_turned(s128, s128, s128, f32);
s32 player_first(void);


/* Whether the character is on the screen, if its parameters ask for the test. */
static inline s32 is_seen(s32 owner) {
    if (func_001E0BA8() == 0 && ((Param *) monkey_get_profile(owner))->unk124 != 0) {
        return func_001C6480(mat_apply((void *) func_002087A8(*(s32 *) monkey_marks(owner)), unit_w()));
    }
    return 0;
}

static inline s32 next_mode(s32 model) {
    if (func_001E32A0(model) == 1) {
        return 1;
    }
    return 5;
}

static inline s32 show_effect(s128 name, s128 at, f32 size) {
    return effect_make_turned(name, at, vec_axis_y(), size);
}

s32 monkey_base_flamer_update(s32 self, s32 events) {
    s32 owner = monkey_task_owner(self);
    s32 body = monkey_count(owner);
    Work *work = (Work *) func_001FEE58(self);
    s32 *joints = (s32 *) monkey_marks(owner);
    s32 step = monkey_task_step(self);
    s32 mover = monkey_model(owner);
    s32 model = monkey_sensor(owner);

    if (step == 0) {
        s32 mode = work->mode;
        s32 extra = 0;

        if (mode == 8) {
            if (monkey_task_has_child(self) == 0) {
                monkey_damage(self, work->goal, work->flags);
            }
            mode = next_mode(model);
        } else if (work->flags & 6) {
            extra = 3;
            mode = 8;
        } else if (mode == 0) {
            if (monkey_task_has_child(self) == 0) {
                monkey_idle(self, work->place);
            }
            if (func_001E32C0(model) & 2) {
                extra = 1;
                mode = 6;
            } else if (func_001E32C0(model) & 4) {
                extra = 1;
                mode = 5;
            } else if (is_seen(owner)) {
                extra = 1;
                mode = 2;
            }
        } else if (mode == 1) {
            s128 place = ((Hero *) player_first())->place;
            s128 way = vec_drop_y(vec_sub(place, body_place(mover)));

            if (monkey_task_has_child(self) == 0) {
                monkey_flamer_standby(self);
            }
            if (vec_x(vec_length(way)) < 70.0f) {
                extra = 1;
                mode = 9;
            } else if (func_001E32C0(model) & 1) {
                extra = 1;
                mode = 7;
            }
        } else if (mode == 2) {
            if (monkey_task_has_child(self) == 0) {
                monkey_banana(self);
            }
            mode = 0;
        } else if (mode == 9) {
            if (monkey_task_has_child(self) == 0) {
                monkey_flamer_flame(self);
            }
            mode = 1;
        } else if (mode == 5) {
            if (monkey_task_has_child(self) == 0) {
                monkey_alert(self, 1);
            }
            mode = 0;
        } else if (mode == 6) {
            if (monkey_task_has_child(self) == 0) {
                monkey_surprise(self);
            }
            mode = 1;
        } else if (mode == 7) {
            if (monkey_task_has_child(self) == 0) {
                monkey_relax(self);
            }
            mode = 0;
        }
        if (work->flags & 0x80) {
            extra = 3;
        }
        monkey_task_run(self, events | extra);
        if (monkey_task_has_child(self) == 0) {
            if (work->flags & 0x80) {
                monkey_task_set_step(self, step + 1);
                return monkey_base_flamer_update(self, events);
            }
            work->mode = mode;
            return monkey_base_flamer_update(self, events);
        }
        if (work->mode == 1 && (func_001E32C0(model) & 8)) {
            func_001E32C8(model, 8);
        }
    } else if (step == 1) {
        s128 at = body_place(mover);
        s128 tip = mat_apply((void *) func_002087A8(joints[0]), unit_w());

        effect_cont_free(work->effect, 0);
        work->effect = 0;
        show_effect(D_004E6C60, tip, 2.0f);
        show_effect(D_004E6C70, tip, 2.0f);
        show_effect(D_004E6C80, at, 2.0f);
        sound_play_at(0x23F8, tip, 1.0f);
        monkey_task_set_step(self, step + 1);
        return monkey_base_flamer_update(self, events);
    } else if (step == 2) {
        if (monkey_task_has_child(self) == 0) {
            monkey_base_default(self, (s128) 0, (s128) 0, (s128) 0, 5);
            func_001E32A8(model, 1);
            func_001DFE58(body, -1);
            work->flags |= 0x20;
        }
        monkey_task_run(self, events);
    } else {
        return 3;
    }
    work->flags &= 0x121;
    if (work->effect != 0) {
        s128 tip = vec_set(0.2f, 0.10f, -3.2f, 1.0f);

        effect_cont_set_place(work->effect, mat_apply((void *) func_002087A8(joints[5]), tip));
    }
    return 1;
}
