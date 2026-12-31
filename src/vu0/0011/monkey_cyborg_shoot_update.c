#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 monkey_task_run(s32, s32);
extern s128 D_004E6620;
s64 monkey_id(s32);
s32 sound_play_at(s32, s128, f32);
s32 func_001F7578(s128, s128, s128, s128, s32, s64, s32);
s32 monkey_get_profile(s32) __attribute__((pure));
s32 monkey_get_config(s32) __attribute__((pure));
s32 monkey_lamp(s32) __attribute__((pure));
s32 monkey_marks(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_step(s32) __attribute__((pure));
s32 monkey_task_has_child(s32);
s32 func_002087A8(s32);
s32 effect_make_turned(s128, s128, s128, f32);
void monkey_anim(s32, s128, s32, s32);
void object_delete(s32);
void func_001E0D18(s32, s32);
void monkey_task_set_step(s32, s32);

s32 monkey_cyborg_shoot_update(s32 arg0, s32 arg1) {
    s32 owner, a, data, work, d, state, b;
    s64 id;
    s32 i;
    s128 from, to, aim, n, up;

    owner = monkey_task_owner(arg0);
    a = monkey_lamp(owner);
    data = monkey_get_config(owner);
    work = func_001FEE58(arg0);
    d = monkey_marks(owner);
    state = monkey_task_step(arg0);
    b = monkey_get_profile(owner);
    id = monkey_id(owner);
    if ((arg1 & 3) && monkey_task_has_child(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, 1);
            return monkey_cyborg_shoot_update(arg0, arg1);
        }
    } else if (state == 1) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_anim(arg0, M2C_FIELD(data, s128 *, 0x230), 0, 0);
        }
        if (arg1 & 0x10) {
            from = mat_apply(func_002087A8(M2C_FIELD(d, s32 *, 0x20)), vec_unit_w());
            aim = from;
            aim = vec_sub(M2C_FIELD(work, s128 *, 0x40), aim);
            to = vec_normalize(aim);
            for (i = 0; i < 5; i++) {
                object_delete(func_001F7578((s128) 0, from, vec_normalize(vec_add(to, vec_add(vec_scale(vec_random(), 0.1f), vec_only_y(0.05f)))), M2C_FIELD(b, s128 *, 0x280), 0x16, id, 0));
            }
            sound_play_at(0x173, from, 1.0f);
            effect_make_turned(D_004E6620, from, to, 1.0f);
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, state + 1);
            return monkey_cyborg_shoot_update(arg0, arg1);
        }
    } else {
        return 3;
    }
    func_001E0D18(a, 4);
    return 1;
}
