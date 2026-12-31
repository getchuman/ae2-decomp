#include "common.h"
#include "m2c_macros.h"
void monkey_anim(s32, s128, s32, s32);
void func_001E0D18(s32, s32);
void func_001E32A8(s32, s32);
s32 func_001E32C0(s32) __attribute__((pure));
s32 monkey_sensor(s32);
s32 monkey_lamp(s32);
s32 monkey_task_owner(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);

extern s128 D_004E67C0[];
extern s128 D_004E67D0[];
extern s128 D_004E67E0[];

s32 monkey_skier_stun_update(s32 arg0, s32 arg1) {
    s32 owner;
    s32 controller;
    s32 state;
    s32 target;

    owner = monkey_task_owner(arg0);
    controller = monkey_lamp(owner);
    state = monkey_task_step(arg0);
    target = monkey_sensor(owner);
    if ((arg1 & 3) && (monkey_task_has_child(arg0) == 0)) {
        return 2;
    }
    if (state == 0) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_anim(arg0, D_004E67C0[0], 0, 0);
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, 1);
            return monkey_skier_stun_update(arg0, arg1);
        }
        goto active;
    }
    if (state == 1) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_anim(arg0, D_004E67D0[0], 0, 0);
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, 2);
            return monkey_skier_stun_update(arg0, arg1);
        }
        goto active;
    }
    if (state == 2) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_anim(arg0, D_004E67E0[0], 0, 0);
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, 3);
            return monkey_skier_stun_update(arg0, arg1);
        }
        goto active;
    }
    return 3;
active:
    if (func_001E32C0(target) & 2) {
        func_001E32A8(target, 1);
    }
    func_001E0D18(controller, 3);
    return 1;
}
