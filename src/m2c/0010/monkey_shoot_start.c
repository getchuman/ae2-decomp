#include "common.h"
#include "m2c_macros.h"

void monkey_turn(s32, s128, s32);
s128 monkey_shoot_arm_turn(s32, s32);
void func_001E3788(s32, s32, s32, s32);
void func_001E4540(s32);
s32 monkey_vital(s32);
s32 monkey_model(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
void func_00207D10(s32, s32, s32);

s32 monkey_shoot_start(s32 arg0) {
    void *value1;
    u8 sp[0x10];
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s4;
    s32 temp_v0;

    temp_v0 = monkey_task_owner(arg0);
    temp_s4 = monkey_vital(temp_v0);
    temp_s1 = func_001FEE58(arg0);
    temp_s2 = monkey_model(temp_v0);
    func_001E3788(temp_v0, temp_s1 + 0x40, sp, temp_s1);
    value1 = (s32) monkey_shoot_arm_turn;
    func_00207D10(temp_s2, value1, temp_s1);
    monkey_turn(arg0, M2C_FIELD(sp, s128 *, 0x0), 1);
    func_001E4540(temp_s4);
    return 1;
}
