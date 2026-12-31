#include "common.h"
#include "messages.h"
#include "mmi.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    s128 place;       /* 0x00 */
    s128 goal;        /* 0x10 */
    s32 id;           /* 0x20 */
    s32 action;       /* 0x24 */
    s32 flags;        /* 0x28 */
    s32 count;        /* 0x2C */
} Work;

typedef struct {
    s128 name;        /* 0x000 */
    u8 pad10[0x114];
    s32 unk124;       /* 0x124 */
} Param;

typedef struct {
    s128 name;        /* 0x00 */
    f32 speed;        /* 0x10 */
    s32 last;         /* 0x14 */
    s32 first;        /* 0x18 */
    s32 unk1C;
} Motion;

typedef struct {
    u8 pad0[0x360];
    Motion throws[6]; /* 0x360 */
} Shape;

typedef struct {
    s128 row[4];
} Matrix;

extern s128 D_004E6E50;
extern s128 D_004E6E60;

void monkey_jump(s32, s128, s128, s32, s32, s32, f32);
void monkey_banana(s32);
void func_00123690(s32, s128, s32, s32);
void monkey_idle(s32, s128);
void monkey_alert(s32, s32);
void monkey_surprise(s32);
void monkey_damage(s32, s128, s32);
void monkey_water(s32);
void monkey_attract(s32);
s32 func_001C6480(s128);
s32 func_001DA6F8(s32) __attribute__((pure));
s128 func_001DA708(s32) __attribute__((pure));
s128 func_001DA710(s32) __attribute__((pure));
s32 func_001DA978(s32) __attribute__((pure));
s32 func_001E0BA8(void);
void func_001E0D18(s32, s32);
s32 func_001E32A0(s32) __attribute__((pure));
s32 func_001E32C0(s32);
s32 monkey_get_profile(s32) __attribute__((pure));
s32 monkey_get_config(s32) __attribute__((pure));
s32 monkey_sensor(s32);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_lamp(s32);
s32 monkey_marks(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
void monkey_task_pop(s32);
s32 monkey_task_run(s32, s32);
s128 body_place(s32) __attribute__((pure));
s32 func_002087A8(s32);


/* Whether the character is on the screen, if its parameters ask for the test. */
static inline s32 is_seen(s32 owner) {
    if (func_001E0BA8() == 0 && ((Param *) monkey_get_profile(owner))->unk124 != 0) {
        return func_001C6480(mat_apply((void *) func_002087A8(*(s32 *) monkey_marks(owner)), unit_w()));
    }
    return 0;
}

/* The motion for a thing of one of six kinds. */
static inline void start_throw(s32 self, s128 at, s32 kind) {
    Shape *shape = (Shape *) monkey_get_config(monkey_task_owner(self));

    if (kind == 1) {
        monkey_jump(self, at, shape->throws[1].name, shape->throws[1].first, shape->throws[1].last, 8, shape->throws[1].speed);
    } else if (kind == 2) {
        monkey_jump(self, at, shape->throws[2].name, shape->throws[2].first, shape->throws[2].last, 0, shape->throws[2].speed);
    } else if (kind == 3) {
        monkey_jump(self, at, shape->throws[3].name, shape->throws[3].first, shape->throws[3].last, 8, shape->throws[3].speed);
    } else if (kind == 4) {
        monkey_jump(self, at, shape->throws[4].name, shape->throws[4].first, shape->throws[4].last, 6, shape->throws[4].speed);
    } else if (kind == 5) {
        monkey_jump(self, at, shape->throws[5].name, shape->throws[5].first, shape->throws[5].last, 7, shape->throws[5].speed);
    } else {
        monkey_jump(self, at, shape->throws[0].name, shape->throws[0].first, shape->throws[0].last, 0, shape->throws[0].speed);
    }
}

s32 monkey_base_cannon_update(s32 self, s32 events) {
    s32 owner = monkey_task_owner(self);
    s32 sound = monkey_lamp(owner);
    Work *work = (Work *) func_001FEE58(self);
    s32 step = monkey_task_step(self);
    Param *param = (Param *) monkey_get_profile(owner);
    s32 mover = monkey_model(owner);
    s32 model = monkey_sensor(owner);

    if (step == 0) {
        s32 action = work->action;
        s32 extra = 0;

        if (action == 8) {
            if (monkey_task_has_child(self) == 0) {
                monkey_damage(self, work->goal, work->flags);
            }
            action = func_001E32A0(model) == 1 ? 1 : 5;
        } else if (work->flags & 6) {
            extra = 3;
            action = 8;
        } else if (action == 3) {
            if (monkey_task_has_child(self) == 0) {
                monkey_attract(self);
            }
            action = func_001E32A0(model) == 1 ? 1 : 5;
        } else if (work->flags & 0x40) {
            extra = 3;
            action = 3;
        } else if (action == 4) {
            if (monkey_task_has_child(self) == 0) {
                monkey_water(self);
            }
            action = func_001E32A0(model) == 1 ? 1 : 5;
        } else if (work->flags & 0x80) {
            extra = 3;
            action = 4;
        } else if (action == 0) {
            if (monkey_task_has_child(self) == 0) {
                monkey_idle(self, work->place);
            }
            if (func_001E32C0(model) & 2) {
                extra = 1;
                action = 6;
            } else if (func_001E32C0(model) & 4) {
                extra = 1;
                action = 5;
            } else if (is_seen(owner)) {
                extra = 1;
                action = 2;
            }
        } else if (action == 1) {
            s128 goal = func_001DA710(work->id);

            if (monkey_task_has_child(self) == 0) {
                func_00123690(self, goal, 0, 10);
            }
            if (vec_x(vec_distance(body_place(mover), goal)) < 40.0f) {
                extra = 3;
                action = 9;
            }
        } else if (action == 2) {
            if (monkey_task_has_child(self) == 0) {
                monkey_banana(self);
            }
            action = 0;
        } else if (action == 5) {
            if (monkey_task_has_child(self) == 0) {
                monkey_alert(self, 1);
            }
            action = 0;
        } else if (action == 6) {
            if (monkey_task_has_child(self) == 0) {
                monkey_surprise(self);
            }
            action = 1;
        }
        monkey_task_run(self, events | extra);
        if (monkey_task_has_child(self) == 0) {
            if (action == 9) {
                monkey_task_set_step(self, step + 1);
            } else {
                work->action = action;
            }
            return monkey_base_cannon_update(self, events);
        }
        if (work->action == 1) {
            func_001E0D18(sound, 3);
        }
    } else if (step == 1) {
        s32 thing = func_001DA978(func_001DA6F8(work->id));

        if (monkey_task_has_child(self) == 0) {
            Matrix matrix;
            s32 kind = vec_equal(func_001DA708(work->id), D_004E6E50) ? 2 : 0;

            send_message_14(thing, D_004E6E60, &matrix);
            start_throw(self, mat_apply(&matrix, unit_w()), kind);
            work->flags |= 0x20;
            work->count = 0;
        } else if (events & 0x10) {
            if (work->count == 0) {
                send_message(thing, 0x37, param->name);
            } else if (work->count == 2) {
                send_message(thing, 0x38, param->name);
                monkey_task_pop(self);
            }
            work->count++;
        }
        monkey_task_run(self, events);
        if (monkey_task_has_child(self) == 0) {
            monkey_task_set_step(self, step + 1);
            return monkey_base_cannon_update(self, events);
        }
        func_001E0D18(sound, 3);
    } else {
        return 3;
    }
    work->flags &= 0x121;
    return 1;
}
