#include "script_stack.h"
#include "m2c_macros.h"
typedef struct Actor Actor;
typedef struct { Actor *actor; s32 source, value; } Work;

void monkey_anim(s32, s128, s32, s32);
void monkey_cwalk(s32, s128, s128, s32, s32);
void monkey_idlemove(s32, s128, s32);
void func_00123690(s32, s128, s32, s32);
s128 direction_from_angles(s128);
s128 func_001DA710(s32) __attribute__((pure));
s128 func_001DA718(s32) __attribute__((pure));
s128 func_001DA980(Actor *, s32, s128);
Actor *func_001DABD0(s128, s128, s128, s128);
void object_delete(Actor *);
s32 func_001E32A0(s32) __attribute__((pure));
s32 func_001E32C0(s32) __attribute__((pure));
void func_001E32C8(s32, s32);
void func_001E32E0(s32, s32);
s32 monkey_sensor(s32);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
Work *func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_step(s32) __attribute__((pure));
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s128 body_place(s32) __attribute__((pure));
s128 body_direction(s32) __attribute__((pure));

extern ScriptValue D_004E69B0;
extern s128 D_004E6AB0;
extern s128 D_004E6AC0;
extern s128 D_004E6AD0;
extern s128 D_004E6AE0;
extern s128 D_004E6AF0;
extern s128 D_004E6B00;
extern s128 D_004E6B10;

/* Sends a message with a name and a number. */
static inline void send_motion(Work *work, s32 message, s128 name, s32 value) {
    script_begin();
    script_push(name);
    script_push(script_int(value));
    func_001DA980(work->actor, message, (s128) 0);
    script_end();
}

s32 monkey_sub_stealth_update(s32 arg0, s32 arg1) {
    s128 temp_a5;
    s128 temp_a5_2;
    s128 temp_s0_2;
    s128 temp_s1_2;
    s128 temp_s1_3;
    s128 temp_s2_2;
    s32 temp_s0;
    s32 temp_s0_3;
    s32 state;
    s32 temp_s2;
    s32 temp_s4;
    Work *work;
    s32 temp_s6;
    s32 temp_v0_4;
    s32 temp_v0_8;
    s32 var_v0;
    s32 var_v0_2;

next_state:
    temp_s0 = monkey_task_owner(arg0);
    work = func_001FEE58(arg0);
    state = monkey_task_step(arg0);
    temp_s4 = monkey_model(temp_s0);
    temp_s6 = monkey_sensor(temp_s0);
    if (arg1 & 3) {
        var_v0 = 2;
        if (monkey_task_has_child(arg0) == 0) {
            return var_v0;
        }
    }
    if (state == 0) {
        if (monkey_task_has_child(arg0) == 0) {
            temp_s0_2 = func_001DA710(work->source);
            if (func_001E32A0(temp_s6) == 1) {
                func_00123690(arg0, temp_s0_2, work->value, 0xA);
            } else {
                monkey_idlemove(arg0, temp_s0_2, work->value);
            }
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, state + 1);
            goto next_state;
        }
        var_v0_2 = func_001E32C0(temp_s6);
        goto check_flags;
    }
    if (state == 1) {
        if (monkey_task_has_child(arg0) == 0) {
            temp_s2 = func_001E32A0(temp_s6) == 1;
            temp_s0_3 = work->source;
            temp_s1_2 = func_001DA710(temp_s0_3);
            monkey_cwalk(arg0, temp_s1_2, direction_from_angles(func_001DA718(temp_s0_3)), work->value, temp_s2);
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, 2);
            goto next_state;
        }
        var_v0_2 = func_001E32C0(temp_s6);
    check_flags:
        if (var_v0_2 & 8) {
            func_001E32C8(temp_s6, 8);
        }
        goto done;
    }
    if (state == 2) {
        if (monkey_task_has_child(arg0) == 0) {
            temp_s2_2 = body_place(temp_s4);
            temp_s1_3 = body_direction(temp_s4);
            monkey_anim(arg0, D_004E6AB0, 0, 0);
            temp_a5 = D_004E6AC0;
            temp_a5_2 = D_004E6AD0;
            script_begin();
            script_push(temp_a5);
            script_push(temp_a5_2);
            work->actor = func_001DABD0(0, D_004E69B0.q, temp_s2_2, temp_s1_3);
            script_end();
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) != 0) {
            goto finish;
        }
        monkey_task_set_step(arg0, 3);
        goto next_state;
    }
    if (state == 3) {
        temp_v0_4 = monkey_task_has_child(arg0);
        if (temp_v0_4 == 0) {
            monkey_anim(arg0, D_004E6AE0, 0, 0);
            send_motion(work, 0x38, D_004E6AF0, temp_v0_4);
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) != 0) {
            goto finish;
        }
        monkey_task_set_step(arg0, 4);
        goto next_state;
    }
    if (state == 4) {
        temp_v0_8 = monkey_task_has_child(arg0);
        if (temp_v0_8 == 0) {
            monkey_anim(arg0, D_004E6B00, 0, 0);
            send_motion(work, 0x39, D_004E6B10, temp_v0_8);
            object_delete(work->actor);
            work->actor = 0;
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, 5);
            goto next_state;
        }
    finish:
        func_001E32E0(temp_s6, 7);
    } else {
        return 3;
    }
done:
    return 1;
}
