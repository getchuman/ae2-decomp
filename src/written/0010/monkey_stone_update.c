#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void monkey_anim(s32, s128, s32, s32);
void monkey_brake(s32);
void monkey_turn(s32, s128, s32);
void object_delete(s32);
void func_001E0D18(s32, s32);
s128 func_001E32E8(s32);
s32 func_001E32F0(s32);
u16 func_001F9FD0(s128, s128, s128, s128, s32, s32);
s32 monkey_get_profile(s32);
s32 monkey_get_config(s32);
s32 monkey_sensor(s32);
s32 monkey_model(s32);
s32 monkey_lamp(s32);
s32 monkey_marks(s32);
s32 monkey_id(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s128 body_place(s32);
s32 func_002087A8(s32);
s32 player_first(void);
s128 player_center(void);

static inline void turn_to(s32 self, s32 body, s128 to) {
    monkey_turn(self, vec_normalize_xz(vec_sub(to, body_place(body))), 1);
}
static inline s128 direction_xz(s128 from, s128 to) {
    return vec_normalize_xz(vec_sub(to, from));
}
static inline s128 direction_from(s32 body, s128 to) {
    return vec_normalize_xz(vec_sub(to, body_place(body)));
}
static inline s32 done(s32 self, s32 controller) {
    func_001E0D18(controller, 4);
    return 1;
}
/* Where the target is: the player, another actor or a place. */
static inline s128 place_of(s32 target) {
    s32 other = func_001E32F0(target);

    if (other != 0 && M2C_FIELD(other, s32 *, 0x3C) != 0) {
        if (other == player_first()) {
            return player_center();
        }
        return M2C_FIELD(other, s128 *, 0x10);
    }
    return func_001E32E8(target);
}

s32 monkey_stone_update(s32 arg0, s32 arg1) {
    s32 owner = monkey_task_owner(arg0);
    s32 controller = monkey_lamp(owner);
    s32 data = monkey_get_config(owner);
    s32 work = func_001FEE58(arg0);
    s32 transform = monkey_marks(owner);
    s32 state = monkey_task_step(arg0);
    s32 params = monkey_get_profile(owner);
    s32 body = monkey_model(owner);
    s32 context = monkey_id(owner);
    s32 target = monkey_sensor(owner);

    if ((arg1 & 3) && monkey_task_has_child(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_brake(arg0);
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, state + 1);
            return monkey_stone_update(arg0, arg1);
        }
        func_001E0D18(controller, 4);
        return 1;
    }
    if (state == 1) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_anim(arg0, M2C_FIELD(data, s128 *, 0x270), 0, 0);
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, state + 1);
            return monkey_stone_update(arg0, arg1);
        }
        func_001E0D18(controller, 4);
        return 1;
    }
    if (state == 2) {
        if (monkey_task_has_child(arg0) == 0) {
            s128 position = place_of(target);

            M2C_FIELD(work, s128 *, 0) = position;
            monkey_turn(arg0, vec_normalize_xz(vec_sub(position, body_place(body))), 1);
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, state + 1);
            return monkey_stone_update(arg0, arg1);
        }
        func_001E0D18(controller, 4);
        return 1;
    }
    if (state == 3) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_anim(arg0, M2C_FIELD(data, s128 *, 0x250), 0, 0);
        }
        if (arg1 & 0x10) {
            object_delete(func_001F9FD0((s128) 0, mat_apply((void *) func_002087A8(M2C_FIELD(transform, s32 *, 0x10)), unit_w()), M2C_FIELD(work, s128 *, 0), M2C_FIELD(params, s128 *, 0x340), 0x16, context));
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, state + 1);
            return monkey_stone_update(arg0, arg1);
        }
        func_001E0D18(controller, 4);
        return 1;
    }
    return 3;
}
