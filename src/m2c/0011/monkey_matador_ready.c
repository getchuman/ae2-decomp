#include "common.h"
#include "m2c_macros.h"
#include "script_stack.h"

s32 monkey_matador_ready_start(s32);
s32 monkey_matador_ready_update(s32, s32);
s32 monkey_matador_ready_on_hit(s32);
s32 monkey_matador_ready_callback128(s32);
void monkey_task_set_on_hit(s32, s32);
void monkey_task_set_callback128(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E6A40[];

void monkey_matador_ready(s32 arg0, s32 arg1) {
    u8 sp[0x100];
    s32 temp_v0;

    M2C_FIELD(sp, s32 *, 0x0) = arg1;
    temp_v0 = monkey_task_push(arg0, (s32) (void *)D_004E6A40, (s32) sp, (s32) monkey_matador_ready_start, (s32) monkey_matador_ready_update, 0);
    monkey_task_set_on_hit(temp_v0, (s32) monkey_matador_ready_on_hit);
    monkey_task_set_callback128(temp_v0, (s32) monkey_matador_ready_callback128);
}

void monkey_anim(s32, s128, s32, s32);
s32 func_001DABD0(s128, s128, s128, s128);
void func_001E0D18(s32, s32);
s32 func_001E32C0(s32);
void func_001E32C8(s32, s32);
s32 monkey_sensor(s32);
s32 monkey_model(s32);
s32 monkey_lamp(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s128 body_place(s32);
s128 body_direction(s32);

extern ScriptValue D_004E69B0;
extern s128 D_004E6A50, D_004E6A60, D_004E6A70;

s32 monkey_matador_escape_update(s32 arg0, s32 arg1) {
    s128 first, second;
    s128 temp_s1_2;
    s128 temp_v0_2;
    s32 temp_s1;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_s7;
    s32 temp_v0;

loop_1:
    temp_v0 = monkey_task_owner(arg0);
    temp_s7 = monkey_lamp(temp_v0);
    temp_s4 = func_001FEE58(arg0);
    temp_s1 = monkey_task_step(arg0);
    temp_s3 = monkey_model(temp_v0);
    temp_s5 = monkey_sensor(temp_v0);
    if (temp_s1 == 0) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_anim(arg0, D_004E6A50, 0, 0);
            temp_s1_2 = body_place(temp_s3);
            temp_v0_2 = body_direction(temp_s3);
            first = D_004E6A60;
            second = D_004E6A70;
            script_begin();
            script_push(first);
            script_push(second);
            M2C_FIELD(temp_s4, s32 *, 0) = func_001DABD0(0, D_004E69B0.q, temp_s1_2, temp_v0_2);
            script_end();
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) != 0) {
            goto block_13;
        }
        monkey_task_set_step(arg0, 1);
        goto loop_1;
    }
    if (temp_s1 == 1) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_matador_ready(arg0, M2C_FIELD(temp_s4, s32 *, 0));
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, 2);
            goto loop_1;
        }
    block_13:
        func_001E0D18(temp_s7, 4);
        if (func_001E32C0(temp_s5) & 8) {
            func_001E32C8(temp_s5, 8);
        }
        return 1;
    }
    return 3;
}
