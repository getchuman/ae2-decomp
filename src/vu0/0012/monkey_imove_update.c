#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void monkey_anim(s32, s128, s32, s32);
void monkey_cwalk(s32, s128, s128, s32, s32);
void monkey_idlemove(s32, s128, s32);
void func_00123690(s32, s128, s32, s32);
s32 func_001E32A0(s32) __attribute__((pure));
void func_001E32E0(s32, s32);
s32 monkey_sensor(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);

s32 monkey_imove_update(s32 arg0, s32 arg1) {
    s32 owner;
    s32 work;
    s32 state;
    s32 b;

    owner = monkey_task_owner(arg0);
    work = func_001FEE58(arg0);
    state = monkey_task_step(arg0);
    b = monkey_sensor(owner);
    if ((arg1 & 3) && monkey_task_has_child(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        if (monkey_task_has_child(arg0) == 0) {
            if (func_001E32A0(b) == 1) {
                func_00123690(arg0, M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s32 *, 0x0), 0xA);
            } else {
                monkey_idlemove(arg0, M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s32 *, 0x0));
            }
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, state + 1);
            return monkey_imove_update(arg0, arg1);
        }
        goto out;
    }
    if (state == 1) {
        if (monkey_task_has_child(arg0) == 0) {
            if (M2C_FIELD(work, s32 *, 0x78) & 1) {
                monkey_task_set_step(arg0, 2);
                return monkey_imove_update(arg0, arg1);
            }
            if (func_001E32A0(b) == 1) {
                monkey_cwalk(arg0, M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s128 *, 0x20), M2C_FIELD(work, s32 *, 0x0), 1);
            } else {
                monkey_cwalk(arg0, M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s128 *, 0x20), M2C_FIELD(work, s32 *, 0x0), 0);
            }
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, state + 1);
            return monkey_imove_update(arg0, arg1);
        }
        goto out;
    }
    if (state == 2) {
        if (monkey_task_has_child(arg0) == 0) {
            if (M2C_FIELD(work, s32 *, 0x70) == 0) {
                monkey_task_set_step(arg0, 3);
                return monkey_imove_update(arg0, arg1);
            }
            if (M2C_FIELD(work, s32 *, 0x78) & 2) {
                monkey_anim(arg0, M2C_FIELD(work + M2C_FIELD(work, s32 *, 0x74) * 0x10, s128 *, 0x30), 0, 0);
            } else {
                monkey_anim(arg0, M2C_FIELD(work + random_below(M2C_FIELD(work, s32 *, 0x70)) * 0x10, s128 *, 0x30), 0, 0);
            }
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            if (M2C_FIELD(work, s32 *, 0x78) & 2) {
                M2C_FIELD(work, s32 *, 0x74) += 1;
                if (M2C_FIELD(work, s32 *, 0x74) < M2C_FIELD(work, s32 *, 0x70)) {
                    return monkey_imove_update(arg0, arg1);
                }
            }
            monkey_task_set_step(arg0, state + 1);
            return monkey_imove_update(arg0, arg1);
        }
        if (M2C_FIELD(work, s32 *, 0x78) & 4) {
            func_001E32E0(b, 7);
        }
        goto out;
    }
    return 3;
out:
    return 1;
}
