#include "common.h"
#include "m2c_macros.h"

void monkey_anim(s32, s128, s32, s32);
s32 monkey_get_config(s32);
s32 monkey_model(s32);
void func_001FECA0(s32, s128);
s32 monkey_task_owner(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s32 body_set_motion(s32, s128);
s32 func_00208678(s32);
extern M2C_UNK D_004E5E60[];

s32 monkey_banana_missing_update(s32 arg0, s32 arg1) {
    s32 owner;
    s32 data;
    s32 state;
    s32 body;

    owner = monkey_task_owner(arg0);
    data = monkey_get_config(owner);
    state = monkey_task_step(arg0);
    body = monkey_model(owner);
    if ((arg1 & 3) && monkey_task_has_child(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        body_set_motion(body, M2C_FIELD(data, s128 *, 0x300));
        monkey_task_set_step(arg0, 1);
        return monkey_banana_missing_update(arg0, arg1);
    }
    if (state == 1) {
        if (func_00208678(body) != 0) {
            monkey_task_set_step(arg0, 2);
            return monkey_banana_missing_update(arg0, arg1);
        }
        return 1;
    }
    if (state == 2) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_anim(arg0, M2C_FIELD(data, s128 *, 0x30), 0, 0);
            func_001FECA0(owner, M2C_FIELD((void *) D_004E5E60, s128 *, 0));
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, 3);
            return monkey_banana_missing_update(arg0, arg1);
        }
        return 1;
    }
    return 3;
}
