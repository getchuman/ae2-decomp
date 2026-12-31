#include "common.h"
#include "m2c_macros.h"

s32 func_001FEE58(void *) __attribute__((pure));
s32 monkey_task_hit(s32);

s32 monkey_base_shell_on_hit(void *arg0) {
    s32 value4;
    s32 value3;
    s32 value1;
    s32 temp_a1;
    s32 var_v0;
    void *temp_v0;

    temp_v0 = func_001FEE58(arg0);
    var_v0 = 6;
    value4 = M2C_FIELD(temp_v0, s32 *, 0x34);
    value3 = value4;
    value1 = value3;
    temp_a1 = value1;
    if (!(!(!(temp_a1 & 0x20)))) {
        goto block_3;
    } else {
        return monkey_task_hit(arg0);
    }
block_3:
    if (temp_a1 & 0x100) {
        return var_v0;
    } else {
        var_v0 = 6;
        if (temp_a1 & 4) {
            return var_v0;
        }
        var_v0 = 4;
        M2C_FIELD(temp_v0, s32 *, 0x34) = (temp_a1 | 4);
    }
    return var_v0;
}
