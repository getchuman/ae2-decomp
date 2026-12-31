#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

s32 monkey_task(s32);
s32 monkey_task_callback128(s32);

s32 monkey_message10(s32 arg0, s32 arg1) {
    s32 temp_s0;

    temp_s0 = low_word(script_arg(0));
    return ((monkey_task_callback128(monkey_task(M2C_FIELD(arg1, s32 *, 0))) ^ 4) == 0) ? temp_s0 : -1;
}
