#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void monkey_anim(s32, s128, s32, s32);
void monkey_base_default(s32, s128, s128, s128, s32);
s32 monkey_get_config(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);

s32 monkey_base_snap_update(s32 arg0, s32 arg1) {
    s32 data;
    s32 work;
    s32 state;

    data = monkey_get_config(monkey_task_owner(arg0));
    work = func_001FEE58(arg0);
    state = monkey_task_step(arg0);
    if (state == 0) {
        if (monkey_task_has_child(arg0) == 0) {
            if (M2C_FIELD(work, s32 *, 0x90) == 0) {
                monkey_anim(arg0, M2C_FIELD(data, s128 *, 0x30), 0, 0);
            } else if (M2C_FIELD(work, s32 *, 0x98) & 1) {
                monkey_anim(arg0, M2C_FIELD(work + M2C_FIELD(work, s32 *, 0x94) * 0x10, s128 *, 0x40), 0, 0);
                M2C_FIELD(work, s32 *, 0x94) += 1;
                if (M2C_FIELD(work, s32 *, 0x94) == M2C_FIELD(work, s32 *, 0x90)) {
                    M2C_FIELD(work, s32 *, 0x94) = 0;
                }
            } else {
                monkey_anim(arg0, M2C_FIELD(work + random_below(M2C_FIELD(work, s32 *, 0x90)) * 0x10, s128 *, 0x40), 0, 0);
            }
        }
        if (M2C_FIELD(work, s32 *, 0x9C) != 0) {
            monkey_task_run(arg0, arg1 | 2);
        } else {
            monkey_task_run(arg0, arg1);
        }
        if (monkey_task_has_child(arg0) == 0) {
            if (M2C_FIELD(work, s32 *, 0x9C) != 0) {
                monkey_task_set_step(arg0, state + 1);
            }
            return monkey_base_snap_update(arg0, arg1);
        }
        return 1;
    }
    if (state == 1) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_base_default(arg0, 0, M2C_FIELD(work, s128 *, 0x0), M2C_FIELD(work, s128 *, 0x10), 5);
        }
        monkey_task_run(arg0, arg1);
        return 1;
    }
    return 3;
}
