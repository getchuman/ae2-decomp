#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    u8 pad0[0x10];
    s32 end;          /* 0x10 */
    s32 kind;         /* 0x14 */
    s32 unk18;        /* 0x18 */
    s32 unk1C;        /* 0x1C */
    s32 action;       /* 0x20 */
    s32 unk24;        /* 0x24 */
    u8 pad28[8];
    s128 way;         /* 0x30 */
    s32 box;          /* 0x40 */
    s32 unk44;        /* 0x44 */
    s32 unk48;        /* 0x48 */
    u8 pad4C[4];
    s128 back;        /* 0x50 */
    s32 back_box;     /* 0x60 */
} Work;

typedef struct {
    s128 name;        /* 0x000 */
    u8 pad10[0x240];
    s128 kind;        /* 0x250 */
} Param;

typedef struct {
    u8 pad0[0x3C0];
    s128 name;        /* 0x3C0 */
    f32 speed;        /* 0x3D0 */
    s32 last;         /* 0x3D4 */
    s32 first;        /* 0x3D8 */
} Shape;

extern s128 D_004E72C0;

void monkey_walk(s32, s128, s128, s32, s32);
void monkey_swim(s32, s128, s32);
void monkey_jump(s32, s128, s128, s32, s32, s32, f32);
void monkey_parry(s32, s32, s32, s128, s32);
void monkey_slip(s32);
void monkey_combo(s32);
void monkey_melee(s32);
void monkey_shoot(s32);
void monkey_mgun(s32);
void monkey_rocket(s32);
void monkey_grenade(s32);
void monkey_stone(s32);
void monkey_guard(s32);
void monkey_traverse(s32, s32, s32, s128, s32);
s32 func_00122068(s32, s128);
s32 sound_play(s32);
s32 func_001DFE18(s32);
f32 func_001DFE58(s32, u32);
void func_001E0D18(s32, s32);
s32 func_001E26B8(s32, s128, s128, s32);
void func_001E2728(s32);
s32 func_001E2768(s32, s128 *);
s128 func_001E27C0(s32, s32, s32);
void func_001E32E0(s32, s32);
s128 func_001E3378(s32, s128, s32 *);
s32 func_001E3A60(s32, s32);
s32 func_001E3B70(s32, s32, s32);
void func_001E4528(s32);
s32 monkey_get_profile(s32) __attribute__((pure));
s32 monkey_get_config(s32) __attribute__((pure));
s32 monkey_flags(s32) __attribute__((pure));
s32 monkey_boxes(s32);
s32 monkey_box(s32) __attribute__((pure));
s32 func_001FE638(s32);
void func_001FE640(s32, s32, s32);
s32 monkey_sensor(s32);
s32 monkey_count(s32);
s32 monkey_vital(s32);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_lamp(s32);
s32 monkey_task(s32);
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s32 monkey_task_callback11C(s32, s32);
s32 box_touches_ball(s32, s128, f32);
s32 region_find(s32, s128);
s128 body_place(s32) __attribute__((pure));
s128 body_direction(s32) __attribute__((pure));

static inline void start_way(s32 self, s128 way) {
    Shape *shape = (Shape *) monkey_get_config(monkey_task_owner(self));

    monkey_jump(self, way, shape->name, shape->first, shape->last, 8, shape->speed);
}

static inline void start_stop(s32 self, Param *param) {
    if (vec_equal(param->kind, D_004E72C0)) {
        monkey_combo(self);
    } else {
        monkey_melee(self);
    }
}

/* Notes the box in which the character stands: the given one if it is there, else the one it is found in. */
static inline void enter_box(s32 owner, s32 box) {
    if (box != 0) {
        s128 at = body_place(monkey_model(owner));

        if (box_touches_ball(box, at, 3.0f)) {
            func_001FE640(owner, box, 0);
        } else {
            box = monkey_box(owner);
            if (box != 0 && !box_touches_ball(box, at, 3.0f)) {
                box = region_find(monkey_boxes(owner), at);
                if (box != 0) {
                    func_001FE640(owner, box, 0);
                }
            }
        }
    }
}

static inline s32 is_in(s32 owner, s32 box) {
    if (box != 0) {
        return box_touches_ball(box, body_place(monkey_model(owner)), 3.0f);
    }
    return 0;
}

s32 func_00122C18(s32 self, s32 events) {
    s32 owner = monkey_task_owner(self);
    s32 sound = monkey_lamp(owner);
    s32 choice = monkey_count(owner);
    s32 aim = monkey_vital(owner);
    Work *work = (Work *) func_001FEE58(self);
    s32 step = monkey_task_step(self);
    Param *param = (Param *) monkey_get_profile(owner);
    s32 mover = monkey_model(owner);
    s32 model = monkey_sensor(owner);

    if (work->unk44 == 0 && (events & 3) && monkey_task_has_child(self) == 0) {
        return 2;
    }
    if (step == 0) {
        s32 action;

        if (monkey_task_has_child(self) == 0) {
            s32 path = 0;
            s32 box = monkey_box(owner);
            s32 next = func_001FE638(owner);
            s128 at = body_place(mover);
            s128 goal = (s128) 0;

            if (box != 0) {
                path = func_001E26B8(box, at, param->name, 0);
                monkey_task_callback11C(monkey_task(owner), path);
                next = func_001E2768(path, &goal);
                if (work->kind != 10) {
                    if (func_00122068(owner, goal)) {
                        next = 0;
                    }
                }
            }
            if (next != 0) {
                monkey_traverse(self, box, next, goal, 1);
            } else if (events & 0x20) {
                goal = func_001E27C0(path, box, 6);
                monkey_swim(self, goal, box);
            } else {
                goal = func_001E27C0(path, box, 6);
                monkey_walk(self, goal, (s128) 0, box, 1);
            }
            if (path != 0) {
                func_001E2728(path);
            }
        }
        work->unk18 = func_001E3A60(owner, work->unk18);
        action = -1;
        work->unk1C = func_001E3B70(owner, events, work->unk1C);
        if ((events & 0x60) == 0 && work->kind != 10) {
            action = func_001DFE18(choice);
            if (action == -1) {
                if (work->unk24 != 0) {
                    action = 9;
                }
            }
            work->unk24 = 0;
            if (action == 8) {
                action = -1;
            } else if (action == 9) {
                if ((monkey_flags(owner) & 4) == 0) {
                    action = -1;
                }
            } else if (action == 1) {
                work->way = func_001E3378(owner, body_direction(mover), &work->box);
                if (vec_is_zero(work->way)) {
                    action = -1;
                }
            }
        }
        if (work->unk44 != 0) {
            monkey_task_run(self, events | 3);
        } else if (action != -1) {
            monkey_task_run(self, events | 1);
        } else {
            monkey_task_run(self, events);
        }
        if (monkey_task_has_child(self) == 0) {
            if (work->unk44 != 0) {
                monkey_task_set_step(self, step + 1);
                return func_00122C18(self, events);
            }
            if (is_in(owner, work->end)) {
                return 2;
            }
            if (action != -1) {
                work->action = action;
                monkey_task_set_step(self, step + 1);
                return func_00122C18(self, events);
            }
            return func_00122C18(self, events);
        }
    } else if (step == 1) {
        s32 result;

        if (monkey_task_has_child(self) == 0) {
            if (work->unk44 != 0) {
                monkey_parry(self, work->unk44, work->unk48, work->back, work->back_box);
            } else if (work->action == 1) {
                start_way(self, work->way);
            } else if (work->action == 9) {
                monkey_slip(self);
            } else if (work->action == 2) {
                start_stop(self, param);
            } else if (work->action == 3) {
                monkey_shoot(self);
            } else if (work->action == 4) {
                monkey_mgun(self);
            } else if (work->action == 5) {
                monkey_rocket(self);
            } else if (work->action == 6) {
                monkey_grenade(self);
            } else if (work->action == 7) {
                monkey_stone(self);
            } else if (work->action == 0) {
                monkey_guard(self);
            }
        }
        result = monkey_task_run(self, events);
        if (monkey_task_has_child(self) == 0) {
            if (work->unk44 != 0) {
                work->unk44 = 0;
                func_001E4528(aim);
            } else {
                if (work->action == 0 && result == 2 && (events & 3) == 0) {
                    monkey_task_set_step(self, step + 1);
                    return func_00122C18(self, events);
                }
                func_001DFE58(choice, work->action);
                func_001E4528(aim);
                if (work->action == 1) {
                    enter_box(owner, work->box);
                }
            }
            monkey_task_set_step(self, 0);
            return func_00122C18(self, events);
        }
    } else if (step == 2) {
        if (monkey_task_has_child(self) == 0) {
            s128 back = func_001E3378(owner, vec_negate(body_direction(mover)), &work->back_box);

            work->back = back;
            if (vec_is_nonzero(back)) {
                start_way(self, back);
                sound_play(0x47);
            } else {
                start_stop(self, param);
                work->back_box = 0;
            }
        }
        monkey_task_run(self, events);
        if (monkey_task_has_child(self) == 0) {
            enter_box(owner, work->back_box);
            func_001DFE58(choice, work->action);
            func_001E4528(aim);
            monkey_task_set_step(self, 0);
            return func_00122C18(self, events);
        }
    } else {
        return 3;
    }
    func_001E0D18(sound, 3);
    func_001E32E0(model, 1);
    return 1;
}
