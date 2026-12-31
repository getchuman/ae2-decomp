#include "common.h"
#include "m2c_macros.h"

s32 func_001E32C0(s32);
void func_001E32C8(s32, s32);
s32 monkey_sensor(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_updates(s32);

s32 monkey_banana_release_update(s32 arg0, s32 arg1) {
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_v0;
    s32 var_v0;

    temp_s1 = monkey_task_owner(arg0);
    temp_s2 = func_001FEE58(arg0);
    temp_s3 = monkey_task_updates(arg0);
    temp_v0 = monkey_sensor(temp_s1);
    if (func_001E32C0(temp_v0) & 2) {
        func_001E32C8(temp_v0, 2);
    }
    var_v0 = 2;
    if ((arg1 & 3)) {
        return var_v0;
    }
    return (temp_s3 < M2C_FIELD(temp_s2, s32 *, 0)) ? 1 : 3;
}
