#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 monkey_model(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_updates(s32);
s128 body_place(s32);
void func_00208008(s32, s128, f32);
s32 player_first(void);

s32 monkey_resist_update(s32 arg0, s32 arg1) {
    s64 temp_s0;
    s32 temp_s0_2;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 temp_s3;
    s32 var_v0;

    temp_s2 = monkey_task_owner(arg0);
    temp_s3 = func_001FEE58(arg0);
    temp_s0 = monkey_task_updates(arg0);
    temp_s2_2 = monkey_model(temp_s2);
    var_v0 = 2;
    if (arg1 & 3) {
        goto block_5;
    }
    if (temp_s0 < M2C_FIELD(temp_s3, s32 *, 0)) {
        temp_s0_2 = player_first();
        func_00208008(temp_s2_2, vec_normalize_xz(vec_sub(M2C_FIELD(temp_s0_2, s128 *, 0x10), body_place(temp_s2_2))), 0.2f);
        var_v0 = 1;
        return var_v0;
    }
    return 3;
block_5:
    return var_v0;
}
