#include "common.h"
#include "m2c_macros.h"

void monkey_base_default(s32, s128, s128, s128, s32);
void func_001E0D18(s32, s32);
s32 monkey_lamp(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);

s32 monkey_base_chest_update(s32 arg0, s32 arg1) {
    s32 a;
    s32 work;
    s32 state;

    a = monkey_lamp(monkey_task_owner(arg0));
    work = func_001FEE58(arg0);
    state = monkey_task_step(arg0);
    if (state == 0) {
        if (--M2C_FIELD(work, s32 *, 0x0) > 0) {
            func_001E0D18(a, 4);
            return 1;
        }
        monkey_task_set_step(arg0, 1);
        return monkey_base_chest_update(arg0, arg1);
    }
    if (state == 1) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_base_default(arg0, 0, 0, 0, 3);
        }
        monkey_task_run(arg0, arg1);
        return 1;
    }
    return 3;
}
