#include "common.h"
#include "m2c_macros.h"

s32 sound_play_at(s32, s128, f32);
s32 monkey_model(s32);
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s128 body_place(s32);
s32 body_set_motion(s32, s128);
extern M2C_UNK D_004E5C50[];

s32 monkey_stun_start(s32 arg0) {
    s32 temp_v0;
    s128 value1;
    s32 temp_s1;
    s32 temp_s2;

    temp_s1 = monkey_task_owner(arg0);
    temp_s2 = func_001FEE58(arg0);
    temp_v0 = monkey_model(temp_s1);
    body_set_motion(temp_v0, M2C_FIELD((void *) D_004E5C50, s128 *, 0));
    value1 = body_place(temp_v0);
    M2C_FIELD(temp_s2, s32 *, 0) = sound_play_at(0x191, value1, 1.0f);
    return 1;
}
