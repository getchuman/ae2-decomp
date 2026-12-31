#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
void monkey_turn(s32, s128, s32);
void monkey_cyborg_arm_turn(s32, s32);
void func_001E3788(s32, s32, s128 *, s32);
void func_00207D10(s32, s32, s32);

s32 monkey_model(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_cyborg_shoot_start(s32 arg0) {
    s128 at;
    s32 owner = monkey_task_owner(arg0);
    s32 work = func_001FEE58(arg0);
    s32 a = monkey_model(owner);

    func_001E3788(owner, work + 0x40, &at, work);
    func_00207D10(a, (s32) monkey_cyborg_arm_turn, work);
    monkey_turn(arg0, at, 1);
    return 1;
}
