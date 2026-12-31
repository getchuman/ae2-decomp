#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s32 func_001DA978(s32);
s32 func_001DFE18(s32);
void func_001DFE58(s32, s32);
s32 monkey_count(s32);
s32 monkey_model(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 body_set_motion(s32, s128);
s32 func_00208700(s32, s32);

extern M2C_UNK D_004E6910[];
extern M2C_UNK D_004E6920[];

s32 monkey_flyer_escape_start(s32 arg0) {
    struct Word { u8 value[4]; };
    union { struct Word bytes; s32 value; } sp0;
    s32 temp_a2;
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;

    temp_v0 = monkey_task_owner(arg0);
    temp_s4 = monkey_count(temp_v0);
    temp_s2 = func_001FEE58(arg0);
    temp_s3 = monkey_model(temp_v0);
    sp0.bytes = *(struct Word *)func_001FEE58(arg0);
    M2C_FIELD(temp_s2, u64 *, 0) = (u64) (u32)func_001DA978(sp0.value);
    if (func_001DFE18(temp_s4) == 3) {
        M2C_FIELD(temp_s2, s32 *, 8) = body_set_motion(temp_s3, M2C_FIELD((void *)D_004E6910, s128 *, 0));
        temp_s0 = func_00208700(temp_s3, 0);
        temp_v0_2 = func_00208700(temp_s3, 1);
        M2C_FIELD(temp_s2, s32 *, 0xC) = (s32) (temp_s0 + random_below(temp_v0_2 - temp_s0));
        temp_a2 = M2C_FIELD(temp_s2, s32 *, 0xC) + random_below(temp_v0_2 - temp_s0);
        M2C_FIELD(temp_s2, s32 *, 0x10) = temp_a2;
        if (temp_v0_2 < temp_a2) {
            M2C_FIELD(temp_s2, s32 *, 0x10) = -1;
        }
        func_001DFE58(temp_s4, 3);
    } else {
        temp_v0_3 = body_set_motion(temp_s3, M2C_FIELD((void *)D_004E6920, s128 *, 0));
        M2C_FIELD(temp_s2, s32 *, 0xC) = M2C_FIELD(temp_s2, s32 *, 0x10) = -1;
        M2C_FIELD(temp_s2, s32 *, 8) = temp_v0_3;
    }
    M2C_FIELD(temp_s2, s32 *, 0x14) = 0;
    return 1;
}
