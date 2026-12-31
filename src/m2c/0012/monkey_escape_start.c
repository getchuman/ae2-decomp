#include "common.h"
#include "m2c_macros.h"

typedef struct { s32 w[4]; } Words4;
void monkey_inst(s32, s128);
void func_001E32A8(s32, s32);
s32 monkey_sensor(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);

s32 monkey_escape_start(s32 arg0) {
    s32 sp0[4];

    s32 temp_s0;
    void *temp_v0;

    temp_s0 = monkey_sensor(monkey_task_owner(arg0));
    temp_v0 = func_001FEE58(arg0);
    *(Words4 *)sp0 = *(Words4 *)(temp_v0);
    func_001E32A8(temp_s0, 1);
    monkey_inst(arg0, M2C_FIELD(sp0, s128 *, 0));
    return 1;
}
