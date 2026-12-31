#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s32 monkey_task_run(s32, s32);
s32 func_001E2768(s32, s128 *);

s128 body_place(s32);
s32 func_001C5930(s32, s128 *, s32);
s32 func_001E26B8(s32, s128, s128, s32);
s32 monkey_get_profile(s32);
s32 monkey_get_config(s32);
s32 monkey_box(s32) __attribute__((pure));
s32 func_001FE638(s32);
s32 monkey_model(s32);
s32 monkey_task(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_callback11C(s32, s32);
s32 box_touches_ball(s32, s128, f32);
void monkey_anim(s32, s128, s32, s32);
void monkey_walk(s32, s128, s128, s32, s32);
void monkey_swim(s32, s128, s32);
void monkey_traverse(s32, s32, s32, s128, s32);
void func_001E2728(s32);
void monkey_task_set_step(s32, s32);

s32 monkey_idlemove_update(s32 arg0, s32 arg1) {
    s32 owner;
    s32 data;
    s32 work;
    s32 state;
    s32 params;
    s32 body;
    s32 target;
    s32 next;
    s32 found;
    s32 near;
    s32 goal;
    s32 delay;
    s128 pos;
    s128 to;
    s128 to2;

    owner = monkey_task_owner(arg0);
    data = monkey_get_config(owner);
    work = func_001FEE58(arg0);
    state = monkey_task_step(arg0);
    params = monkey_get_profile(owner);
    body = monkey_model(owner);
    if (!(arg1 & 3) || monkey_task_has_child(arg0) != 0) {
        if (state == 0) {
            if (monkey_task_has_child(arg0) == 0) {
                target = monkey_box(owner);
                next = func_001FE638(owner);
                pos = 0;
                if (target != 0) {
                    found = func_001E26B8(target, body_place(body), M2C_FIELD(params, s128 *, 0), 0);
                    monkey_task_callback11C(monkey_task(owner), found);
                    next = func_001E2768(found, &pos);
                    func_001E2728(found);
                }
                if (next != 0) {
                    monkey_traverse(arg0, target, next, pos, 0);
                } else if (arg1 & 0x20) {
                    func_001C5930(target, &to, 1);
                    monkey_swim(arg0, to, target);
                } else {
                    func_001C5930(target, &to2, 1);
                    monkey_walk(arg0, to2, 0, target, 0);
                }
            }
            monkey_task_run(arg0, arg1);
            if (monkey_task_has_child(arg0) == 0) {
                goal = M2C_FIELD(work, s32 *, 0x10);
                near = 0;
                if (goal != 0) {
                    near = box_touches_ball(goal, body_place(monkey_model(owner)), 3.0f);
                }
                if (near != 0) {
                    return 2;
                }
                monkey_task_set_step(arg0, state + 1);
                return monkey_idlemove_update(arg0, arg1);
            }
        } else if (state == 1) {
            if (monkey_task_has_child(arg0) == 0 && !(arg1 & 0x20) && M2C_FIELD(work, s32 *, 0x64) == 0) {
                monkey_anim(arg0, M2C_FIELD(work, s32 *, 0x60) != 0
                    ? M2C_FIELD(work + random_below(M2C_FIELD(work, s32 *, 0x60)) * 0x10, s128 *, 0x20)
                    : M2C_FIELD(data, s128 *, 0x30), 0, 0);
                delay = M2C_FIELD(params, s32 *, 0x164);
                M2C_FIELD(work, s32 *, 0x64) = delay + random_below(M2C_FIELD(params, s32 *, 0x168) - delay);
            }
            monkey_task_run(arg0, arg1);
            if (monkey_task_has_child(arg0) == 0) {
                monkey_task_set_step(arg0, state - 1);
                return monkey_idlemove_update(arg0, arg1);
            }
        } else {
            return 3;
        }
        if (M2C_FIELD(work, s32 *, 0x64) > 0) {
            M2C_FIELD(work, s32 *, 0x64)--;
        }
        return 1;
    }
    return 2;
}
