#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void monkey_turn(s32, s128, s32);
void func_001E0D18(s32, s32);
s128 func_001E32E8(s32);
s32 func_001E32F0(s32);
s32 monkey_get_config(s32);
s32 monkey_sensor(s32);
s32 monkey_model(s32);
s32 monkey_lamp(s32);
s32 monkey_marks(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s128 body_place(s32);
s32 body_set_motion(s32, s128);
s32 func_00208678(s32);
s32 func_002087A8(s32);

s32 monkey_impact_update(s32 arg0, s32 arg1) {
    s32 owner;
    s32 a;
    s32 b;
    s32 work;
    s32 d;
    s32 state;
    s32 body;
    s32 target;
    s32 t;
    s128 pos;
    s128 next;

again:
    owner = monkey_task_owner(arg0);
    a = monkey_lamp(owner);
    b = monkey_get_config(owner);
    work = func_001FEE58(arg0);
    d = monkey_marks(owner);
    state = monkey_task_step(arg0);
    body = monkey_model(owner);
    target = monkey_sensor(owner);
    if ((arg1 & 3) && monkey_task_has_child(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        if (monkey_task_has_child(arg0) == 0) {
            t = func_001E32F0(target);
            if (t != 0 && M2C_FIELD(t, s32 *, 0x3C) != 0) {
                pos = M2C_FIELD(t, s128 *, 0x10);
            } else {
                pos = func_001E32E8(target);
            }
            monkey_turn(arg0, vec_sub(pos, body_place(body)), 1);
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) != 0) {
            func_001E0D18(a, 4);
            return 1;
        }
        M2C_FIELD(work, s32 *, 0x10) = body_set_motion(body, M2C_FIELD(b, s128 *, 0x220));
        monkey_task_set_step(arg0, state + 1);
    } else if (state == 1) {
        if (--M2C_FIELD(work, s32 *, 0x10) == -1) {
            monkey_task_set_step(arg0, 2);
            goto again;
        }
        if (func_00208678(body) != 0) {
            next = mat_apply(func_002087A8(M2C_FIELD(d, s32 *, 0x1C)), vec_unit_w());
        } else {
            next = (s128) 0;
        }
        M2C_FIELD(work, s128 *, 0x0) = next;
        func_001E0D18(a, 4);
        return 1;
    } else {
        return 3;
    }
    goto again;
}
