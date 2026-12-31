#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void monkey_mgun_arm_turn(s32, s32);
void func_001E4540(s32);
s32 monkey_get_profile(s32);
s32 monkey_vital(s32);
s32 monkey_model(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
void func_00207D10(s32, s32, s32);

s32 monkey_mgun_start(s32 arg0) {
    s32 owner = monkey_task_owner(arg0);
    s32 a = monkey_vital(owner);
    s32 work = func_001FEE58(arg0);
    s32 data = monkey_get_profile(owner);
    s32 obj = monkey_model(owner);

    mat_identity((void *) (work + 0x40));
    func_00207D10(obj, (s32) monkey_mgun_arm_turn, work + 0x40);
    M2C_FIELD(work, s32 *, 0x88) = M2C_FIELD(data, s32 *, 0x2B4);
    M2C_FIELD(work, s32 *, 0x80) = 0;
    func_001E4540(a);
    return 1;
}
