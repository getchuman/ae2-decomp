#include "common.h"
#include "m2c_macros.h"

s32 monkey_sensor(s32);
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
void func_001E32A8(s32, s32);

s32 monkey_matador_escape_start(s32 arg0) {
    s32 owner = monkey_task_owner(arg0);
    s32 work = func_001FEE58(arg0);

    func_001E32A8(monkey_sensor(owner), 1);
    M2C_FIELD(work, s32 *, 0) = 0;
    return 1;
}
