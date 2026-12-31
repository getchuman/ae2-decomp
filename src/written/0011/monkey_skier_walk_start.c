#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 direction_from_angles(s128);
s128 func_001DA710(s32);
s128 func_001DA718(s32);
s32 func_001E18F8(s32, s32);
s32 func_001E32A0(s32);
s32 monkey_sensor(s32);
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32);

s32 monkey_skier_walk_start(s32 arg0) {
    struct Word { u8 value[4]; };
    union { struct Word bytes; s32 value; } param;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s3;
    s32 temp_v0;

    temp_s0 = monkey_task_owner(arg0);
    temp_s1 = func_001FEE58(arg0);
    temp_s3 = monkey_sensor(temp_s0);
    param.bytes = *(struct Word *)func_001FEE58(arg0);
    temp_v0 = func_001E18F8(param.value, temp_s1);
    M2C_FIELD(temp_s1, s128 *, 0x10) = func_001DA710(temp_v0);
    M2C_FIELD(temp_s1, s128 *, 0x20) = direction_from_angles(func_001DA718(temp_v0));
    M2C_FIELD(temp_s1, s32 *, 0x30) = (s32) (func_001E32A0(temp_s3) == 1);
    return 1;
}
