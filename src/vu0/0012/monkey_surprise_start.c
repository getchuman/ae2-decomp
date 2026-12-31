#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void monkey_anim(s32, s128, s32, s32);
void func_001E32A8(s32, s32);
s128 func_001E32E8(s32);
s32 monkey_get_config(s32);
s32 monkey_sensor(s32);
u8 monkey_model(s32);
void func_001FECA0(s32, s128);
s32 monkey_task_owner(s32);
s128 body_place(s32);
void body_set_direction(s32, s128);
extern M2C_UNK D_004E7350[];

s32 monkey_surprise_start(s32 arg0) {
    s128 temp_s0;
    u8 temp_s1;
    s32 temp_s4;
    s32 temp_v0;
    s32 temp_v0_2;
    temp_v0 = monkey_task_owner(arg0);
    temp_s4 = monkey_get_config(temp_v0);
    temp_s1 = monkey_model(temp_v0);
    temp_v0_2 = monkey_sensor(temp_v0);
    temp_s0 = func_001E32E8(temp_v0_2);
    body_set_direction(temp_s1, vec_normalize_xz(vec_sub(temp_s0, body_place(temp_s1))));
    monkey_anim(arg0, M2C_FIELD(temp_s4, s128 *, 0x80), 0, 1);
    func_001FECA0(temp_v0, M2C_FIELD((void *)D_004E7350, s128 *, 0));
    func_001E32A8(temp_v0_2, 1);
    return 1;
}
