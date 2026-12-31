#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
void monkey_banana_approach(s32, s128, s128, s32);
void monkey_base_default(s32, s128, s128, s128, s32);
void monkey_idle(s32, s128);
void func_001E0140(s32, s32, s128);
void func_001E32C8(s32, s32);
s32 monkey_get_profile(s32) __attribute__((pure)) __attribute__((pure));
s32 monkey_boxes(s32) __attribute__((pure)) __attribute__((pure));
s32 monkey_sensor(s32);
s32 monkey_model(s32) __attribute__((pure)) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure)) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure)) __attribute__((pure));
s32 monkey_task_step(s32) __attribute__((pure)) __attribute__((pure));
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s32 region_find(s32, s128);
s128 body_place(s32) __attribute__((pure)) __attribute__((pure));
s128 boomerang_smell_position(void) __attribute__((pure)) __attribute__((pure));
f32 boomerang_smell(void) __attribute__((pure)) __attribute__((pure));
s32 monkey_base_cage_update(s32, s32);

s32 monkey_base_cage_update(s32 arg0, s32 arg1) {
    s32 owner = monkey_task_owner(arg0);
    s32 work = func_001FEE58(arg0);
    s32 state = monkey_task_step(arg0);
    s32 a = monkey_get_profile(owner);
    s32 body = monkey_model(owner);
    s32 b = monkey_sensor(owner);

    if (state == 0) {
        s32 near = vec_x(vec_distance(body_place(body), boomerang_smell_position())) < boomerang_smell();

        if (monkey_task_has_child(arg0) == 0) {
            monkey_idle(arg0, M2C_FIELD(work, s128 *, 0));
        }
        if (near) {
            monkey_task_run(arg0, arg1 | 1);
        } else {
            monkey_task_run(arg0, arg1);
        }
        if (monkey_task_has_child(arg0) == 0) {
            if (!near) {
                return monkey_base_cage_update(arg0, arg1);
            }
            monkey_task_set_step(arg0, state + 1);
            return monkey_base_cage_update(arg0, arg1);
        }
        return 1;
    }
    if (state == 1) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_banana_approach(arg0, M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s128 *, 0x10), region_find(monkey_boxes(owner), M2C_FIELD(work, s128 *, 0x10)));
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            func_001E32C8(b, 6);
            func_001E0140(body, a, (s128) 0);
            monkey_task_set_step(arg0, state + 1);
            return monkey_base_cage_update(arg0, arg1);
        }
        return 1;
    }
    if (state == 2) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_base_default(arg0, (s128) 0, (s128) 0, (s128) 0, 0);
        }
        monkey_task_run(arg0, arg1);
        return 1;
    }
    return 3;
}
