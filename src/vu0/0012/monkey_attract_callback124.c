#include "common.h"
#include "m2c_macros.h"
#include "script_stack.h"

s32 func_001FEE58(s32);
s32 monkey_task_callback124(s32);

s32 monkey_attract_callback124(s32 arg0) {
    s32 temp_s1;
    s32 var_a2;

    temp_s1 = func_001FEE58(arg0);
    var_a2 = monkey_task_callback124(arg0);
    if (var_a2 == 5) {
        var_a2 = 4;
        M2C_FIELD(temp_s1, s128 *, 0) = script_arg(1);
        M2C_FIELD(temp_s1, s32 *, 0x10) = 1;
    }
    return var_a2;
}
