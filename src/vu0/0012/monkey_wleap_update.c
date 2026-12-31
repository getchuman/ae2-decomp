#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "ground.h"

void monkey_swim(s32, s128, s32);
void monkey_jump(s32, s128, s128, s32, s32, s32, f32);
s128 func_001C5F40(s128);
void func_001DFE58(s32, s32);
void func_001E32C8(s32, s32);
s32 monkey_get_config(s32);
s32 monkey_sensor(s32);
s32 monkey_count(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s128 func_00201628(s32);
s32 func_002016F0(s32);
s32 func_002016F8(s32);

s32 monkey_wleap_update(s32 arg0, s32 arg1) {
    s32 owner;
    s32 c;
    s32 work;
    s32 state;
    s32 b;
    s128 p;
    s32 data;

    owner = monkey_task_owner(arg0);
    c = monkey_count(owner);
    work = func_001FEE58(arg0);
    state = monkey_task_step(arg0);
    b = monkey_sensor(owner);
    if ((arg1 & 3) && monkey_task_has_child(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_swim(arg0, vec_sub(func_001C5F40(func_00201628(func_002016F0(M2C_FIELD(work, s32 *, 0x0)))), vec_only_y((5.0f))), M2C_FIELD(work, s32 *, 0x4));
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, 1);
            return monkey_wleap_update(arg0, arg1);
        }
        return 1;
    }
    if (state == 1) {
        if (monkey_task_has_child(arg0) == 0) {
            p = find_ground(func_00201628(func_002016F8(M2C_FIELD(work, s32 *, 0x0))), 35.0f);
            data = monkey_get_config(monkey_task_owner(arg0));
            monkey_jump(arg0, p, M2C_FIELD(data, s128 *, 0x400), M2C_FIELD(data, s32 *, 0x418), M2C_FIELD(data, s32 *, 0x414), 7, M2C_FIELD(data, f32 *, 0x410));
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            func_001E32C8(b, 0xC);
            func_001DFE58(c, -1);
            monkey_task_set_step(arg0, state + 1);
            return monkey_wleap_update(arg0, arg1);
        }
        return 1;
    }
    return 3;
}
