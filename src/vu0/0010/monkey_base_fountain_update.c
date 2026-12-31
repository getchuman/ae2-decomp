#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "version.h"

void monkey_jump(s32, s128, s128, s32, s32, s32, f32);
void monkey_base_default(s32, s128, s128, s128, s32);
f32 float_cos(f32);
s32 sound_play_at(s32, s128, f32);
s32 map_hit_line(s128, s128, s32, s32, s32, s32);
void func_001E0D18(s32, s32);
void func_001E32A8(s32, s32);
s32 func_001E32C0(s32);
void func_001E32C8(s32, s32);
s32 monkey_boxes(s32);
void func_001FE640(s32, s32, s32);
s32 monkey_sensor(s32);
s32 monkey_model(s32);
s32 monkey_lamp(s32);
void func_001FECA0(s32, s128);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_updates(s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s32 region_find(s32, s128);
s128 func_002023B8(s32, s128, s128, s32);
s128 body_place(s32) __attribute__((pure));
s128 body_set_place(s32, s128);
f32 func_00207D80(s32);
void body_set_direction(s32, s128);
void func_00207E68(s32, f32);
void func_00208198(s32, s32);
s32 func_00208608(s32, f32);
extern M2C_UNK D_004E61E0[];
extern M2C_UNK D_004E61F0[];

s32 monkey_base_fountain_update(s32 arg0, s32 arg1) {
    u8 sp[0x20];
    s128 temp_s0_2;
    s128 temp_v0_2;
    s128 temp_v1;
    s32 temp_fp;
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_s7;
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = monkey_task_owner(arg0);
    temp_s7 = monkey_lamp(temp_v0);
    temp_s2 = func_001FEE58(arg0);
    temp_fp = monkey_task_updates(arg0);
    temp_s4 = monkey_task_step(arg0);
    temp_s5 = monkey_model(temp_v0);
    temp_s0 = monkey_sensor(temp_v0);
    if (temp_s4 == 0) {
        if (vec_is_nonzero(M2C_FIELD(temp_s2, s128 *, 0x10)) != 0) {
            var_a1 = 1;
            monkey_task_set_step(arg0, var_a1);
            return monkey_base_fountain_update(arg0, arg1);
        }
        if (M2C_FIELD(temp_s2, s32 *, 0x34) == 0) {
            if (!(func_001E32C0(temp_s0) & 2)) {
                goto block_13;
            }
            func_001FECA0(temp_v0, M2C_FIELD((void *)D_004E61E0, s128 *, 0));
            func_00208608(temp_s5, PER_FRAME(3.0f));
            sound_play_at(0x1143, body_place(temp_s5), 2.0f);
            func_001E32A8(temp_s0, 1);
            M2C_FIELD(temp_s2, s32 *, 0x34) = 1;
            goto block_13;
        }
        if (func_001E32C0(temp_s0) & 1) {
            func_001E32A8(temp_s0, 0);
            func_001E32C8(temp_s0, 4);
            func_00208608(temp_s5, PER_FRAME(1.0f));
            M2C_FIELD(temp_s2, s32 *, 0x34) = 0;
            goto block_13;
        }
        func_001E0D18(temp_s7, 3);
    block_13:
        if (func_001E32C0(temp_s0) & 8) {
            func_001E32C8(temp_s0, 8);
        }
        body_set_place(temp_s5, vec_add(M2C_FIELD(temp_s2, s128 *, 0), vec_only_y((float_cos(((f32) temp_fp * PER_FRAME(0.11f)) - 1.5707963f)))));
        func_00207E68(temp_s5, func_00207D80(temp_s5) + 0.013f);
        matrix_push();
        matrix_rotate_z(float_cos(((f32) temp_fp * PER_FRAME(0.07f)) - 1.5707963f) * 0.3f);
        func_00208198(temp_s5, (s32) matrix_top());
        matrix_pop();
        goto out;
    }
    if (temp_s4 == 1) {
        temp_v0_2 = body_place(temp_s5);
        temp_v1 = vec_sub(temp_v0_2, vec_only_y((100.0f)));
        M2C_FIELD(sp, s128 *, 0x0) = temp_v1;
        map_hit_line(temp_v0_2, temp_v1, (s32) sp, 0, 0, 0);
        M2C_FIELD(temp_s2, s32 *, 0x30) = region_find(monkey_boxes(temp_v0), M2C_FIELD(sp, s128 *, 0x0));
        temp_s0_2 = vec_scale(vec_normalize_xz(M2C_FIELD(temp_s2, s128 *, 0x10)), 30.0f);
        M2C_FIELD(temp_s2, s128 *, 0x20) = func_002023B8(M2C_FIELD(temp_s2, s32 *, 0x30), M2C_FIELD(sp, s128 *, 0x0), vec_add(M2C_FIELD(sp, s128 *, 0x0), temp_s0_2), (s32) (sp + 0x10));
        body_set_direction(temp_s5, vec_negate(temp_s0_2));
        func_00208198(temp_s5, 0);
        var_a1 = temp_s4 + 1;
        monkey_task_set_step(arg0, var_a1);
        return monkey_base_fountain_update(arg0, arg1);
    }
    if (temp_s4 == 2) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_jump(arg0, M2C_FIELD(temp_s2, s128 *, 0x20), M2C_FIELD((void *)D_004E61F0, s128 *, 0), 0, 0x1A, 9, 10.0f);
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            func_001FE640(temp_v0, M2C_FIELD(temp_s2, s32 *, 0x30), 0);
            var_a1 = 3;
            monkey_task_set_step(arg0, var_a1);
            return monkey_base_fountain_update(arg0, arg1);
        }
        func_001E0D18(temp_s7, 4);
        goto out;
    }
    if (temp_s4 == 3) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_base_default(arg0, (s128) 0, (s128) 0, (s128) 0, 3);
        }
        monkey_task_run(arg0, arg1);
        goto out;
    }
    return 3;
out:
    return 1;
}
