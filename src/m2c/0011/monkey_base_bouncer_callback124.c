#include "common.h"
#include "m2c_macros.h"

s32 func_001FEE58(s32);
s32 monkey_task_callback124(s32);

s32 monkey_base_bouncer_callback124(s32 arg0) {
    s32 temp_s1;
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;

    temp_s1 = func_001FEE58(arg0);
    var_v1 = monkey_task_callback124(arg0);
    if (var_v1 == 5) {
        temp_v0 = M2C_FIELD(temp_s1, s32 *, 0x34);
        var_v0 = var_v1;
        if (!(temp_v0 & 0x20)) {
            M2C_FIELD(temp_s1, s32 *, 0x34) = (s32) (temp_v0 | 0x40);
            var_v1 = 4;
            goto block_3;
        }
    } else {
block_3:
        var_v0 = var_v1;
    }
    return var_v1;
}
