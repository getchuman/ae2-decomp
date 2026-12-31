#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s32 monkey_settings_find(s32, s128);
s32 monkey_profiles(void);
s32 motion_pose(s32);
s32 motion_find(s128);
void motion_bone_turn(s32, s128, s32);
s32 model_is_outside(s32, s32);
s32 model_find(s128);
void model_params_init(s32);
s32 model_queue_add(s32);
void *func_00359AB0(s32);

extern M2C_UNK D_004F7B60[];

void func_00185598(void *arg0, void *arg1) {
    u8 sp[0x140] __attribute__((aligned(16)));
    u8 *work;
    u8 *var_a2;
    s128 temp_a1;
    s128 temp_a1_2;
    s128 temp_v1;
    s128 temp_v1_2;
    s128 temp_v1_3;
    s32 temp_s3;
    s32 temp_v0;
    s32 var_a3;
    s32 var_s2;
    void *temp_s0;
    void *var_a0;

    /* Matching device: scope the count initialization as a single-pass loop
     * to preserve the save order of s0 and s1 in the prologue. */
    do {
        var_s2 = 0;
    } while (0);
    temp_s3 = monkey_settings_find(monkey_profiles(), M2C_FIELD(arg1, s128 *, 0));
    if (model_is_outside(M2C_FIELD(arg0, s32 *, 0x44), (s32) arg0) == 0) {
        work = sp + 0x80;
        if (temp_s3 != 0) {
            var_a0 = (void *)(temp_s3 + 0x70);
            temp_v1 = M2C_FIELD(var_a0, s128 *, 0);
            var_a3 = 0;
            if (vec_equal(temp_v1, (s128) 0) == 0) {
                M2C_FIELD(sp, s128 *, 0x90) = temp_v1;
                var_s2 = 1;
                temp_a1 = (s128) 0;
                var_a2 = (sp + 0xA0);
loop_4:
                var_a3 += 1;
                var_a0 += 0x10;
                if (var_a3 < 8) {
                    temp_v1_2 = M2C_FIELD(var_a0, s128 *, 0);
                    if (vec_equal(temp_v1_2, temp_a1) == 0) {
                        M2C_FIELD(var_a2, s128 *, 0) = temp_v1_2;
                        var_a2 = var_a2 + 0x10;
                        var_s2 += 1;
                        goto loop_4;
                    }
                }
            }
            temp_v1_3 = M2C_FIELD(temp_s3, s128 *, 0xF0);
            if (vec_equal(temp_v1_3, (s128) 0) == 0) {
                temp_v0 = var_s2 * 0x10;
                var_s2 += 1;
                M2C_FIELD((temp_v0 + (u32)work), s128 *, 0x10) = temp_v1_3;
            }
        } else {
            model_params_init((s32) work);
        }
        M2C_FIELD(work, s32 *, 0xC) = var_s2;
        M2C_FIELD(work, s32 *, 4) = 0;
        temp_s0 = arg1 + 0x80;
        mat_mul(sp, temp_s0, func_00359AB0((s32) (arg1 + 0xCF0)));
        M2C_FIELD(sp, s32 *, 0x44) = model_find(M2C_FIELD((void *)D_004F7B60, s128 *, 0));
        M2C_FIELD(sp, s32 *, 0x40) = motion_find(M2C_FIELD(((M2C_FIELD(arg1, s32 *, 0x24) * 0x10) + arg1), s128 *, 0xF0));
        M2C_FIELD(sp, f32 *, 0x48) = M2C_FIELD(arg1, f32 *, 0x30);
        M2C_FIELD(sp, s32 *, 0x4C) = 0xB07;
        motion_pose((s32) sp);
        temp_a1_2 = M2C_FIELD(arg1, s128 *, 0xC0);
        if (vec_equal(temp_a1_2, (s128) 0) == 0) {
            motion_bone_turn(M2C_FIELD(sp, s32 *, 0x40), temp_a1_2, (s32) temp_s0);
        }
        M2C_FIELD(sp, s32 *, 0x4C) = 0x8B00;
        model_queue_add((s32) sp);
    }
}
