#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void monkey_walk(s32, s128, s128, s32, s32);
void monkey_jump(s32, s128, s128, s32, s32, s32, f32);
s32 monkey_get_config(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s128 func_00201628(s32);
s32 func_002016F0(s32);
s32 func_002016F8(s32);

s32 monkey_wdive_update(s32 arg0, s32 arg1) {
    s32 *work;
    s32 state;
    s128 pos;
    s128 dir;
    s32 t;

again:
    work = (s32 *) func_001FEE58(arg0);
    state = monkey_task_step(arg0);
    if ((arg1 & 3) && monkey_task_has_child(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        if (monkey_task_has_child(arg0) == 0) {
            pos = func_00201628(func_002016F0(work[0]));
            dir = vec_sub(func_00201628(func_002016F8(work[0])), pos);
            dir = vec_normalize_xz(dir);
            monkey_walk(arg0, pos, dir, work[1], work[3]);
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, 1);
            goto again;
        }
        return 1;
    } else if (state == 1) {
        if (monkey_task_has_child(arg0) == 0) {
            pos = func_00201628(func_002016F8(work[0]));
            t = monkey_get_config(monkey_task_owner(arg0));
            monkey_jump(arg0, pos, M2C_FIELD(t, s128 *, 0x3E0), M2C_FIELD(t, s32 *, 0x3F8), M2C_FIELD(t, s32 *, 0x3F4), 6, M2C_FIELD(t, f32 *, 0x3F0));
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, 2);
            goto again;
        }
        return 1;
    } else {
        return 3;
    }
}
