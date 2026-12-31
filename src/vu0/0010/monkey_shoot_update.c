#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
s32 monkey_lamp(s32);
s32 monkey_get_config(s32);
s32 monkey_marks(s32);
s32 monkey_get_profile(s32);
s32 monkey_model(s32);
s64 monkey_id(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
void monkey_task_run(s32, s32);
void func_001E3788(s32, s32, s32, s32);
void body_set_direction(s32, s128);
void func_001E0D18(s32, s32);
void monkey_anim(s32, s128, s32, s32);
s32 func_002087A8(s32);
void object_delete(s32);
s32 paralyzer_make(s128, s128, s128, s128, s32);
s32 func_001F7578(s128, s128, s128, s128, s32, s64, s32);
extern s128 D_004E5DD0[];

s32 monkey_shoot_update(s32 arg0, s32 arg1) {
    s32 owner = monkey_task_owner(arg0);
    s32 body = monkey_lamp(owner);
    s32 stats = monkey_get_config(owner);
    s32 work = func_001FEE58(arg0);
    s32 parts = monkey_marks(owner);
    s32 state = monkey_task_step(arg0);
    s32 info = monkey_get_profile(owner);
    s32 model = monkey_model(owner);
    s64 id = monkey_id(owner);

    if ((arg1 & 3) && monkey_task_has_child(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            VecUnion turn;

            func_001E3788(owner, work + 0x40, (s32) &turn, work);
            body_set_direction(model, turn.v);
            monkey_task_set_step(arg0, 1);
            return monkey_shoot_update(arg0, arg1);
        }
        func_001E0D18(body, 4);
        return 1;
    }
    if (state == 1) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_anim(arg0, M2C_FIELD(stats, s128 *, 0x230), 0, 0);
        }
        if (arg1 & 0x10) {
            s128 from = mat_apply((void *) func_002087A8(M2C_FIELD(parts, s32 *, 0x20)), vec_unit_w());
            s128 at = from;
            s128 dir = vec_normalize(vec_sub(M2C_FIELD(work, s128 *, 0x40), at));

            if (vec_equal(M2C_FIELD(info, s128 *, 0x280), D_004E5DD0[0])) {
                object_delete(paralyzer_make((s128) 0, from, dir, M2C_FIELD(info, s128 *, 0x280), 0x16));
            } else {
                object_delete(func_001F7578((s128) 0, from, dir, M2C_FIELD(info, s128 *, 0x280), 0x16, id, 0));
            }
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, state + 1);
            return monkey_shoot_update(arg0, arg1);
        }
        func_001E0D18(body, 4);
        return 1;
    }
    return 3;
}
