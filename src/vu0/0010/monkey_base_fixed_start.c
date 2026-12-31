#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
void func_00207C78(s32, s128, s32, s32);
extern s128 D_004E6100, D_004E6110;

s32 monkey_model(s32) __attribute__((pure));
s32 monkey_id(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_base_fixed_start(s32 arg0) {
    s32 owner = monkey_task_owner(arg0);
    s32 work = func_001FEE58(arg0);
    s32 who = monkey_model(owner);
    s32 part = monkey_id(owner);

    func_00207C78(who, D_004E6100, 8, part);
    func_00207C78(who, D_004E6110, 0x60, part);
    M2C_FIELD(work, s32 *, 0) = 0;
    M2C_FIELD(work, s32 *, 4) = 0;
    return 1;
}
