#include "common.h"

void sound_set_place(s32, s128, f32);
void func_001E0D18(s32, s32);
s32 monkey_model(s32);
s32 monkey_lamp(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s128 body_place(s32);

s32 monkey_stun_update(s32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = monkey_task_owner(arg0);
    temp_s3 = monkey_lamp(temp_v0);
    temp_s2 = func_001FEE58(arg0);
    temp_a0 = monkey_model(temp_v0);
    var_v0 = 2;
    if (!(!(arg1 & 3))) {
        return var_v0;
    }
    sound_set_place(*(s128 *)temp_s2, body_place(temp_a0), 1.0f);
    func_001E0D18(temp_s3, 3);
    var_v0 = 1;
    return var_v0;
}
