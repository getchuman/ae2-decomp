#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

#include "vu0.h"
s32 monkey_wizard_spell_make(s128, s128, s32);
s128 func_0011DF68(s32);
s32 effect_cont_new(s128, s128, s128, f32, s128);
void effect_cont_free(s32, s32);
void effect_cont_set_place(s32, s128);
void object_delete(s32);
void object_remove(s32);
s32 monkey_model(s32);
s32 monkey_marks(s32);
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s128 body_place(s32);

extern M2C_UNK D_004E6F00[];
extern M2C_UNK D_004E6F10[];

s32 monkey_wizard_summon_update(s32 arg0, s32 arg1) {
    s128 basis;
    s128 temp_a1;
    s32 temp_a0;
    s32 temp_s0_2;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 temp_s3;
    s32 actor;
    s32 temp_v0;
    s32 var_v0;

    temp_s2 = monkey_task_owner(arg0);
    temp_s3 = func_001FEE58(arg0);
    actor = monkey_marks(temp_s2);
    temp_s2_2 = monkey_model(temp_s2);
    var_v0 = 2;
    if (arg1 & 1) {
        return var_v0;
    }
    temp_v0 = M2C_FIELD(temp_s3, s32 *, 0x30) + 1;
    M2C_FIELD(temp_s3, s32 *, 0x30) = temp_v0;
    if (temp_v0 < M2C_FIELD(temp_s3, s32 *, 0x28)) {
        temp_a1 = func_0011DF68(actor);
        temp_a0 = M2C_FIELD(temp_s3, s32 *, 0x10);
        if (temp_a0 != 0) {
            effect_cont_set_place(temp_a0, temp_a1);
        } else if (M2C_FIELD(temp_s3, s32 *, 0x30) == 0x10) {
            basis = M2C_FIELD((void *)D_004E6F00, s128 *, 0);
            M2C_FIELD(temp_s3, s32 *, 0x10) = effect_cont_new(basis, temp_a1, vec_axis_y(), 1.0f, (s128) 0);
        }
        if (M2C_FIELD(temp_s3, s32 *, 0x30) == 0x18) {
            temp_a1 = M2C_FIELD(temp_s3, s128 *, 0);
            basis = M2C_FIELD((void *)D_004E6F10, s128 *, 0);
            M2C_FIELD(temp_s3, s32 *, 0x14) = effect_cont_new(basis, temp_a1, vec_axis_y(), 1.0f, (s128) 0);
        }
        temp_a0 = 1;
        if (M2C_FIELD(temp_s3, s32 *, 0x30) == M2C_FIELD(temp_s3, s32 *, 0x2C)) {
            temp_s0_2 = random_below(0x63) / 33;
            M2C_FIELD(M2C_FIELD(temp_s3, void **, 0x20), s32 *, 0) = monkey_wizard_spell_make(body_place(temp_s2_2), M2C_FIELD(temp_s3, s128 *, 0), temp_s0_2);
            M2C_FIELD(M2C_FIELD(temp_s3, void **, 0x24), E32 *, 0) = monkey_wizard_spell_make(body_place(temp_s2_2), M2C_FIELD(temp_s3, s128 *, 0), temp_s0_2);
            effect_cont_free(M2C_FIELD(temp_s3, s32 *, 0x18), 0);
            M2C_FIELD(temp_s3, s32 *, 0x18) = 0;
            object_remove(M2C_FIELD(temp_s3, s32 *, 0x1C));
            object_delete(M2C_FIELD(temp_s3, s32 *, 0x1C));
            M2C_FIELD(temp_s3, s32 *, 0x1C) = 0;
            return 1;
        }
        return temp_a0;
    } else {
        var_v0 = 3;
        return var_v0;
    }
}
