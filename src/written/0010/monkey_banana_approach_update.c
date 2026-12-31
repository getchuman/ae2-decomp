#include "common.h"
#include "m2c_macros.h"

void monkey_anim(s32, s128, s32, s32);
void monkey_walk(s32, s128, s128, s32, s32);
void monkey_traverse(s32, s32, s32, s128, s32);
s32 func_001C5930(s32, s32, s32);
void func_001E0140(s32, s32, s128);
s32 func_001E26B8(s32, s128, s128, s32);
void func_001E2728(s32);
s32 func_001E2768(s32, s32);
s32 monkey_get_profile(s32);
s32 monkey_get_config(s32);
s32 monkey_box(s32) __attribute__((pure));
s32 func_001FE638(s32);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_task(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s32 monkey_task_callback11C(s32, s32);
s32 func_00202078(s32, s32);
s32 box_touches_ball(s32, s128, f32);
s128 body_place(s32);

extern M2C_UNK D_004E5E80[];

s32 monkey_banana_approach_update(s32 arg0, s32 arg1) {
    s128 first, second;
    s32 state;
    s32 request;
    s128 pos;
    s32 work;
    s32 model;
    s32 target;
    s32 stats;
    s32 source;
    s32 phase;
    s32 owner;
    s32 nextPhase;
    s32 actor;
    s32 result;
    s32 blocked;
    s32 test;

    owner = monkey_task_owner(arg0);
    stats = monkey_get_config(owner);
    work = func_001FEE58(arg0);
    phase = monkey_task_step(arg0);
    state = monkey_get_profile(owner);
    model = monkey_model(owner);
    if (arg1 & 3) {
        blocked = 2;
        if (monkey_task_has_child(arg0) == 0) {
            return blocked;
        }
    }
    if (phase == 0) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_anim(arg0, M2C_FIELD(stats, s128 *, 0x310), 0, 0);
            func_001E0140(model, state, M2C_FIELD((void *)D_004E5E80, s128 *, 0));
        }
        monkey_task_run(arg0, arg1);
        result = 1;
        if (monkey_task_has_child(arg0) != 0) {
            goto out;
        }
        monkey_task_set_step(arg0, 1);
        return monkey_banana_approach_update(arg0, arg1);
    } else {
        if (phase == 1) {
            if (monkey_task_has_child(arg0) == 0) {
                request = 0;
                source = monkey_box(owner);
                actor = func_001FE638(owner);
                pos = body_place(model);
                target = M2C_FIELD(work, s32 *, 0x20);
                first = 0;
                if (target != 0) {
                    test = box_touches_ball(target, body_place(monkey_model(owner)), 3.0f);
                    goto block_16;
                }
                test = 0;
            block_16:
                if (test != 0) {
                    monkey_task_set_step(arg0, phase + 1);
                    return monkey_banana_approach_update(arg0, arg1);
                }
                if (source != 0) {
                    request = func_001E26B8(source, pos, M2C_FIELD(state, s128 *, 0), 1);
                    monkey_task_callback11C(monkey_task(owner), request);
                    actor = func_001E2768(request, (s32)&first);
                }
                if (actor != 0) {
                    monkey_traverse(arg0, source, actor, first, 2);
                    M2C_FIELD(work, s32 *, 0x24) = func_00202078(actor, 0);
                    goto block_22;
                }
                func_001C5930(source, (s32)&second, 1);
                monkey_walk(arg0, second, 0, source, 2);
            block_22:
                if (request != 0) {
                    func_001E2728(request);
                }
            }
            monkey_task_run(arg0, arg1);
            result = 1;
            if (monkey_task_has_child(arg0) == 0) {
                return monkey_banana_approach_update(arg0, arg1);
            }
            goto out;
        }
        if (phase == 2) {
            if (!(monkey_task_has_child(arg0) != 0 || arg1 & 0x20)) {
                monkey_walk(arg0, M2C_FIELD(work, s128 *, 0x10), 0, M2C_FIELD(work, s32 *, 0x20), 2);
            }
            monkey_task_run(arg0, arg1);
            result = 1;
            if (monkey_task_has_child(arg0) == 0) {
                nextPhase = phase + 1;
                monkey_task_set_step(arg0, nextPhase);
                return monkey_banana_approach_update(arg0, arg1);
            }
            goto out;
        }
        return 3;
    }
out:
    return result;
}
