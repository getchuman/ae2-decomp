#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void monkey_adjust(s32, s128, s128, s32);
void monkey_walk(s32, s128, s128, s32, s32);
s32 monkey_get_profile(s32) __attribute__((pure));
s32 monkey_get_config(s32) __attribute__((pure));
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_step(s32) __attribute__((pure));
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s128 body_place(s32);
s32 func_002083F0(s128);

s32 monkey_cwalk_update(s32 arg0, s32 arg1) {
    s32 kind;
    s32 owner;
    s32 work;
    s32 state;
    s32 a;
    s32 body;
    s32 t;
    s128 q;
    f32 d;
    s32 n;
    owner = monkey_task_owner(arg0);
    work = func_001FEE58(arg0);
    state = monkey_task_step(arg0);
    a = monkey_get_profile(owner);
    body = monkey_model(owner);
    if ((arg1 & 3) && monkey_task_has_child(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        if (monkey_task_has_child(arg0) == 0) {
            kind = M2C_FIELD(work, s32 *, 0x24);
            t = monkey_get_config(owner);
            if (kind == 2) {
                q = M2C_FIELD(t, s128 *, 0x320);
            } else if (kind == 1) {
                q = M2C_FIELD(t, s128 *, 0x50);
            } else {
                q = M2C_FIELD(t, s128 *, 0x40);
            }
            n = func_002083F0(q);
            d = vec_x(vec_distance(body_place(body), M2C_FIELD(work, s128 *, 0x0)));
            if (n * M2C_FIELD(a, f32 *, 0x110) < d) {
                monkey_walk(arg0, M2C_FIELD(work, s128 *, 0x0), M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s32 *, 0x20), M2C_FIELD(work, s32 *, 0x24));
            }
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, state + 1);
            return monkey_cwalk_update(arg0, arg1);
        }
        return 1;
    }
    if (state == 1) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_adjust(arg0, M2C_FIELD(work, s128 *, 0x0), M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s32 *, 0x24));
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, 2);
            return monkey_cwalk_update(arg0, arg1);
        }
        return 1;
    }
    return 3;
}
