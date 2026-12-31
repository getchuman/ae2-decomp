#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 sound_play_at(s32, s128, f32);
void func_001E0140(s32, s32, s128);
s32 monkey_capture_claim(void);
void func_001E0BA0(void);
s32 func_001E0BA8(void);
s32 monkey_get_profile(s32);
s32 monkey_get_config(s32);
s32 monkey_model(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s128 body_place(s32);
s128 body_set_place(s32, s128);
void func_00207E68(s32, f32);
s32 body_set_motion(s32, s128);
s32 func_00208700(s32, s32);
f32 banana_angle(void);

s32 monkey_banana_capture_update(s32 arg0, s32 arg1) {
    f32 temp_f0;
    s128 var_a1;
    s128 var_a2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a2;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s5;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_a1_2;
    s32 var_v0;
loop_1:
    temp_v0 = monkey_task_owner(arg0);
    temp_s5 = monkey_get_config(temp_v0);
    temp_s2 = func_001FEE58(arg0);
    temp_s1 = monkey_task_step(arg0);
    temp_s3 = monkey_get_profile(temp_v0);
    temp_s0 = monkey_model(temp_v0);
    if (temp_s1 != 0) {
        goto block_8;
    }
    temp_a2 = M2C_FIELD(temp_s2, s32 *, 0x24);
    temp_a1 = M2C_FIELD(temp_s2, s32 *, 0x2C) + 1;
    M2C_FIELD(temp_s2, s32 *, 0x2C) = temp_a1;
    if (temp_a1 < temp_a2) {
        goto block_31;
    }
    temp_a0 = M2C_FIELD(temp_s2, s32 *, 0x20);
    if (temp_a0 < temp_a1) {
        goto block_5;
    }
    var_a1 = vec_lerp(M2C_FIELD(temp_s2, s128 *, 0x10), M2C_FIELD(temp_s2, s128 *, 0), (f32) (temp_a1 - temp_a2) / (f32) (temp_a0 - temp_a2));
    goto block_27;
block_5:
    temp_v0_2 = func_001E0BA8() == 0;
    M2C_FIELD(temp_s2, s32 *, 0x30) = temp_v0_2;
    if (temp_v0_2 == 0) {
        goto block_7;
    }
    monkey_capture_claim();
    body_set_motion(temp_s0, M2C_FIELD(temp_s5, s128 *, 0x340));
    sound_play_at(0x171, body_place(temp_s0), 1.0f);
block_7:
    monkey_task_set_step(arg0, 1);
    goto loop_1;
block_8:
    if (temp_s1 != 1) {
        goto block_16;
    }
    if (M2C_FIELD(temp_s2, s32 *, 0x30) == 0) {
        goto block_13;
    }
    var_a1_2 = temp_s1 + 1;
    if (arg1 & 3) {
        goto block_14;
    }
    func_00207E68(temp_s0, banana_angle());
    goto block_31;
block_13:
block_14:
    monkey_task_set_step(arg0, (temp_s1 + 1));
    goto loop_1;
block_16:
    if (temp_s1 != 2) {
        goto block_20;
    }
    var_a2 = (s128) 0;
    if (M2C_FIELD(temp_s2, s32 *, 0x30) == 0) {
        goto block_19;
    }
    func_001E0BA0();
    var_a2 = (s128) 0;
block_19:
    func_001E0140(temp_s0, temp_s3, var_a2);
    M2C_FIELD(temp_s2, s32 *, 0x20) = body_set_motion(temp_s0, M2C_FIELD(temp_s5, s128 *, 0x350));
    M2C_FIELD(temp_s2, s32 *, 0x24) = func_00208700(temp_s0, 0);
    temp_v0_3 = func_00208700(temp_s0, 1);
    M2C_FIELD(temp_s2, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_s2, s32 *, 0x28) = temp_v0_3;
    M2C_FIELD(temp_s2, s32 *, 0x34) = 1;
    monkey_task_set_step(arg0, 3);
    goto loop_1;
block_20:
    var_v0 = 3;
    if (temp_s1 == 3) {
        temp_a1_2 = M2C_FIELD(temp_s2, s32 *, 0x24);
        temp_a0_2 = M2C_FIELD(temp_s2, s32 *, 0x2C) + 1;
        M2C_FIELD(temp_s2, s32 *, 0x2C) = temp_a0_2;
        if (temp_a0_2 >= temp_a1_2) {
            goto block_23;
        }
        temp_f0 = ((f32) temp_a0_2 + 1.0f) / (f32) temp_a1_2;
        var_a1 = vec_lerp(M2C_FIELD(temp_s2, s128 *, 0), M2C_FIELD(temp_s2, s128 *, 0x10), temp_f0 * temp_f0);
        goto block_27;
    block_23:
        if (temp_a0_2 == temp_a1_2) {
            goto block_25;
        }
        goto block_29;
    block_25:
        var_a1 = M2C_FIELD(temp_s2, s128 *, 0x10);
    block_27:
        body_set_place(temp_s0, var_a1);
        goto block_31;
    block_29:
        if (temp_a0_2 < M2C_FIELD(temp_s2, s32 *, 0x28)) {
            goto block_31;
        }
        monkey_task_set_step(arg0, 4);
        goto loop_1;
    block_31:
        var_v0 = 1;
        return var_v0;
    }
    return var_v0;
}
