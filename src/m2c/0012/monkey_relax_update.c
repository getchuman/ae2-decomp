#include "common.h"
#include "m2c_macros.h"

void monkey_anim(s32, s128, s32, s32);
s32 func_001E32C0(s32) __attribute__((pure));
s32 monkey_get_config(s32) __attribute__((pure));
s32 monkey_sensor(s32);
s32 monkey_vital(s32);
s32 monkey_lamp(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 monkey_task_step(s32) __attribute__((pure));
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
void monkey_alert(s32, s32);
void func_001E0D18(s32, s32);
void func_001E32A8(s32, s32);
void func_001E4528(s32);
void monkey_task_set_step(s32, s32);

s32 monkey_relax_update(s32 arg0, s32 arg1) {
    s32 owner;
    s32 a;
    s32 data;
    s32 c;
    s32 state;
    s32 b;
    owner = monkey_task_owner(arg0);
    a = monkey_lamp(owner);
    data = monkey_get_config(owner);
    c = monkey_vital(owner);
    state = monkey_task_step(arg0);
    b = monkey_sensor(owner);
    if (state == 0) {
        if (monkey_task_has_child(arg0) == 0) {
            if (!(arg1 & 0x20)) {
                monkey_brake(arg0);
            }
            func_001E32A8(b, 0);
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, state + 1);
            return monkey_relax_update(arg0, arg1);
        }
        func_001E0D18(a, 3);
        return 1;
    }
    if (state == 1) {
        if (monkey_task_has_child(arg0) == 0 && !(arg1 & 0x20)) {
            monkey_alert(arg0, 0);
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            if (func_001E32C0(b) & 2) {
                return 2;
            }
            monkey_task_set_step(arg0, state + 1);
            return monkey_relax_update(arg0, arg1);
        }
        return 1;
    }
    if (state == 2) {
        if (monkey_task_has_child(arg0) == 0 && !(arg1 & 0x20)) {
            monkey_anim(arg0, M2C_FIELD(data, s128 *, 0x90), 0, 0);
        }
        if (func_001E32C0(b) & 6) {
            monkey_task_run(arg0, arg1 | 1);
        } else {
            monkey_task_run(arg0, arg1);
        }
        if (monkey_task_has_child(arg0) == 0) {
            func_001E4528(c);
            monkey_task_set_step(arg0, state + 1);
            return monkey_relax_update(arg0, arg1);
        }
        return 1;
    }
    return 3;
}
