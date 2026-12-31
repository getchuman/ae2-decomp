#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

s32 monkey_get_config(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);

s32 monkey_water_on_hit(s32 arg0) {
    s32 a = monkey_get_config(monkey_task_owner(arg0));
    s32 p = func_001FEE58(arg0);

    if (low_word(script_arg(2)) == 8) {
        M2C_FIELD(p, s32 *, 0) = M2C_FIELD(a, s32 *, 0x28);
        return 4;
    }
    return 5;
}
