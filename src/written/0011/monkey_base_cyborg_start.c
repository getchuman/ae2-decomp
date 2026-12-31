#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct { s32 w[12]; } Words12;
s32 object_find(s128);
void monkey_set_flags(s32, s32);
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));

s32 monkey_base_cyborg_start(s32 arg0) {
    union { s128 q[3]; Words12 words; } sp0;

    s32 temp_s0;
    s32 temp_s2;
    void *temp_v0;

    temp_s2 = monkey_task_owner(arg0);
    temp_s0 = func_001FEE58(arg0);
    temp_v0 = (void *)func_001FEE58(arg0);
    sp0.words = *(Words12 *)(temp_v0);
    M2C_FIELD(temp_s0, s128 *, 0) = sp0.q[1];
    M2C_FIELD(temp_s0, s128 *, 0x10) = sp0.q[2];
    M2C_FIELD(temp_s0, s32 *, 0x20) = object_find(sp0.q[0]);
    monkey_set_flags(temp_s2, 1);
    M2C_FIELD(temp_s0, s32 *, 0x24) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x28) = 0;
    return 1;
}
