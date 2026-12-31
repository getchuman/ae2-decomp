#include "common.h"
#include "m2c_macros.h"

void monkey_cwalk(s32, s128, s128, s32, s32);
void monkey_idlemove(s32, s128, s32);
void func_00123690(s32, s128, s32, s32);
void func_001E0D18(s32, s32);
s32 monkey_lamp(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);

s32 monkey_skier_walk_update(s32 arg0, s32 arg1) {
    s32 a;
    s32 work;
    s32 state;

    a = monkey_lamp(monkey_task_owner(arg0));
    work = func_001FEE58(arg0);
    state = monkey_task_step(arg0);
    if ((arg1 & 3) && monkey_task_has_child(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        if (monkey_task_has_child(arg0) == 0) {
            if (M2C_FIELD(work, s32 *, 0x30) != 0) {
                func_00123690(arg0, M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s32 *, 0x0), 0);
            } else {
                monkey_idlemove(arg0, M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s32 *, 0x0));
            }
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, state + 1);
            return monkey_skier_walk_update(arg0, arg1);
        }
        goto out;
    }
    if (state == 1) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_cwalk(arg0, M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s128 *, 0x20), M2C_FIELD(work, s32 *, 0x0), M2C_FIELD(work, s32 *, 0x30) != 0);
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, 2);
            return monkey_skier_walk_update(arg0, arg1);
        }
        if (M2C_FIELD(work, s32 *, 0x30) != 0) {
            func_001E0D18(a, 3);
        }
        goto out;
    }
    return 3;
out:
    return 1;
}
