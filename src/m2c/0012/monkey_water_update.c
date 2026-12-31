#include "common.h"
#include "m2c_macros.h"

s32 func_001E0D18(s32, s32);
s32 monkey_lamp(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);

s32 monkey_water_update(s32 arg0, s32 arg1) {
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v1;
    s32 var_v0;

    temp_s1 = monkey_lamp(monkey_task_owner(arg0));
    temp_s2 = func_001FEE58(arg0);
    if (!(!(arg1 & 3))) {
        return 2;
    }
    func_001E0D18(temp_s1, 4);
    temp_v1 = M2C_FIELD(temp_s2, s32 *, 0) - 1;
    M2C_FIELD(temp_s2, s32 *, 0) = temp_v1;
    if (temp_v1 < 0) {
        return 3;
    }
    return 1;
}
