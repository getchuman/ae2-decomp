#include "common.h"
#include "m2c_macros.h"

s32 func_001FEE58(s32, s32) __attribute__((pure));
s32 monkey_task_callback12C(s32, s32);

void func_00123640(s32 arg0, s32 arg1) {
    s32 temp_v1;

    temp_v1 = func_001FEE58(arg0, arg1);
    if (0x38 != arg1) {
        goto block_2;
    }
    M2C_FIELD(temp_v1, s32 *, 0x24) = 1;
block_2:
    monkey_task_callback12C(arg0, arg1);
    return;
}
