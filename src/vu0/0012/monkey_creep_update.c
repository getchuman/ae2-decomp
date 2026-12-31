#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void monkey_walk(s32, s128, s128, s32, s32);
s32 monkey_get_config(s32);
s32 monkey_model(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s128 func_00201628(s32);
s32 func_002016F0(s32);
s32 func_002016F8(s32);
s128 body_set_place(s32, s128);
s32 func_00207F30(s32, s128);
s32 func_002083F0(s128);
s32 body_set_motion(s32, s128);

s32 monkey_creep_update(s32 arg0, s32 arg1) {
    s32 owner, data, work, state, body;
    s32 time;
    f32 part;
    s128 from;

again:
    owner = monkey_task_owner(arg0);
    data = monkey_get_config(owner);
    work = func_001FEE58(arg0);
    state = monkey_task_step(arg0);
    body = monkey_model(owner);
    if (state == 0) {
        if (monkey_task_has_child(arg0) == 0) {
            from = func_00201628(func_002016F0(M2C_FIELD(work, s32 *, 0)));
            monkey_walk(arg0, from, vec_normalize_xz(vec_sub(func_00201628(func_002016F8(M2C_FIELD(work, s32 *, 0))), from)), M2C_FIELD(work, s32 *, 4), M2C_FIELD(work, s32 *, 0xC));
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            if (arg1 & 3) {
                return 2;
            }
            monkey_task_set_step(arg0, 1);
            goto again;
        }
        return 1;
    }
    if (state == 1) {
        M2C_FIELD(work, s128 *, 0x10) = func_00201628(func_002016F0(M2C_FIELD(work, s32 *, 0)));
        M2C_FIELD(work, s128 *, 0x20) = func_00201628(func_002016F8(M2C_FIELD(work, s32 *, 0)));
        M2C_FIELD(work, s128 *, 0x30) = vec_normalize_xz(vec_sub(M2C_FIELD(work, s128 *, 0x20), M2C_FIELD(work, s128 *, 0x10)));
        M2C_FIELD(work, s32 *, 0x44) = body_set_motion(body, M2C_FIELD(data, s128 *, 0x160));
        M2C_FIELD(work, s32 *, 0x40) = M2C_FIELD(work, s32 *, 0x44) + func_002083F0(M2C_FIELD(data, s128 *, 0x180));
        M2C_FIELD(work, s32 *, 0x48) = 0;
        M2C_FIELD(work, s32 *, 0x4C) = 0;
        M2C_FIELD(work, s32 *, 0x50) = 1;
        monkey_task_set_step(arg0, state + 1);
        goto again;
    }
    if (state == 2) {
        part = (f32) M2C_FIELD(work, s32 *, 0x48) / (f32) M2C_FIELD(work, s32 *, 0x40);
        M2C_FIELD(work, s32 *, 0x48) += 1;
        if (M2C_FIELD(work, s32 *, 0x48) == M2C_FIELD(work, s32 *, 0x40)) {
            monkey_task_set_step(arg0, 3);
            goto again;
        }
        if (M2C_FIELD(work, s32 *, 0x4C) == 0 && M2C_FIELD(work, s32 *, 0x48) > M2C_FIELD(work, s32 *, 0x44)) {
            body_set_motion(body, M2C_FIELD(data, s128 *, 0x180));
            M2C_FIELD(work, s32 *, 0x4C) = 1;
        }
        body_set_place(body, vec_lerp(M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s128 *, 0x20), part));
        func_00207F30(body, M2C_FIELD(work, s128 *, 0x30));
        return 1;
    }
    return 3;
}
