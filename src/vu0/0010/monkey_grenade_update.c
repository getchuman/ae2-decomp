#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s128 body_place(s32) __attribute__((pure));
s32 func_001FB4F8();
s32 monkey_get_profile(s32) __attribute__((pure));
s32 monkey_get_config(s32) __attribute__((pure));
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_lamp(s32) __attribute__((pure));
s32 monkey_marks(s32) __attribute__((pure));
s32 monkey_id(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_step(s32) __attribute__((pure));
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s32 func_002087A8(s32);
void monkey_anim(s32, s128, s32, s32);
void monkey_turn(s32, s128, s32);
void object_delete(s32);
void func_001E0D18(s32, s32);
void monkey_task_set_step(s32, s32);

s32 monkey_grenade_update(s32 arg0, s32 arg1) {
    s32 owner;
    s32 a;
    s32 data;
    s32 work;
    s32 state;
    s32 c;
    s32 body;
    s32 d;
    s32 e;
    owner = monkey_task_owner(arg0);
    a = monkey_lamp(owner);
    data = monkey_get_config(owner);
    work = func_001FEE58(arg0);
    d = monkey_marks(owner);
    state = monkey_task_step(arg0);
    c = monkey_get_profile(owner);
    body = monkey_model(owner);
    e = monkey_id(owner);
    if ((arg1 & 3) && monkey_task_has_child(arg0) == 0) {
        return 2;
    } else if (state == 0) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_turn(arg0, vec_normalize_xz(vec_sub(M2C_FIELD(work, s128 *, 0x0), body_place(body))), 1);
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, 1);
            return monkey_grenade_update(arg0, arg1);
        }
        func_001E0D18(a, 4);
        return 1;
    }
    if (state == 1) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_anim(arg0, M2C_FIELD(data, s128 *, 0x250), 0, 0);
        }
        if (arg1 & 0x10) {
            object_delete(func_001FB4F8((s128) 0, mat_apply(func_002087A8(M2C_FIELD(d, s32 *, 0x10)), vec_unit_w()), M2C_FIELD(work, s128 *, 0x0), M2C_FIELD(c, s128 *, 0x320), 0x16, e));
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, 2);
            return monkey_grenade_update(arg0, arg1);
        }
        func_001E0D18(a, 4);
        return 1;
    }
    return 3;
}
