#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"
s32 monkey_task_run(s32, s32);
extern s128 D_004E6490;
extern s128 D_004E64A0;
void monkey_task_set_step(s32, s32);
s32 monkey_sub_launcher_move_update(s32, s32);
s32 monkey_task_has_child(s32);
s32 func_001DA978(s32);
s128 object_position(s32);
void monkey_turn(s32, s128, s32);
static inline s128 bone(s32 object, s128 name) {
    s128 mat[4];

    script_begin();
    script_push(name);
    script_push(script_int((s32) mat));
    SCRIPT_RECEIVER(object)(object, 0xE, (s128) 0);
    script_end();
    return mat_apply((s32) mat, vec_unit_w());
}

s128 body_place(s32) __attribute__((pure));
s32 sound_play_at(s32, s128, f32);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_lamp(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_step(s32) __attribute__((pure));
s32 func_00208678(s32);
void monkey_walk(s32, s128, s128, s32, s32);
void monkey_jump(s32, s128, s128, s32, s32, s32, f32);
void func_00123690(s32, s128, s32, s32);
void func_001E0D18(s32, s32);

s32 monkey_sub_launcher_move_update(s32 arg0, s32 arg1) {
    s32 owner, a, work, state, body;
    s32 object, result;
    s128 name, where;

    owner = monkey_task_owner(arg0);
    a = monkey_lamp(owner);
    work = func_001FEE58(arg0);
    state = monkey_task_step(arg0);
    body = monkey_model(owner);
    if ((arg1 & 3) && monkey_task_has_child(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        if (monkey_task_has_child(arg0) == 0) {
            func_00123690(arg0, M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s32 *, 4), 0xA);
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, 1);
            return monkey_sub_launcher_move_update(arg0, arg1);
        }
    } else if (state == 1) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_walk(arg0, M2C_FIELD(work, s128 *, 0x10), (s128) 0, M2C_FIELD(work, s32 *, 4), 1);
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, 2);
            return monkey_sub_launcher_move_update(arg0, arg1);
        }
    } else if (state == 2) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_turn(arg0, vec_normalize_xz(vec_sub(object_position(M2C_FIELD(work, s32 *, 0)), M2C_FIELD(work, s128 *, 0x10))), 1);
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, 3);
            return monkey_sub_launcher_move_update(arg0, arg1);
        }
    } else if (state == 3) {
        if (monkey_task_has_child(arg0) == 0) {
            name = bone(func_001DA978(M2C_FIELD(work, s32 *, 0)), D_004E6490);
            monkey_jump(arg0, name, D_004E64A0, 0, 0x2D, 8, 35.0f);
            M2C_FIELD(work, s32 *, 0x20) = 0;
        }
        result = monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            return result;
        }
        if (M2C_FIELD(work, s32 *, 0x20) == 0 && func_00208678(body) != 0) {
            sound_play_at(0x22B8, body_place(body), 2.0f);
            M2C_FIELD(work, s32 *, 0x20) = 1;
        }
    } else {
        return 3;
    }
    func_001E0D18(a, 3);
    return 1;
}
