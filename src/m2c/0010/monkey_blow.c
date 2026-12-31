#include "common.h"
#include "m2c_macros.h"

s32 monkey_blow_start(s32);
s32 monkey_blow_update(s32);
void monkey_blow_end(s32);
s32 monkey_blow_on_hit(void);
s32 monkey_blow_callback124(void);
s32 monkey_blow_callback128(void);
void monkey_task_set_on_hit(s32, s32);
void monkey_task_set_callback124(s32, s32);
void monkey_task_set_callback128(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00533FE0[];

void monkey_blow(s32 arg0, s128 arg1, s32 arg2) {
    u8 sp[0x100];
    s32 temp_v0;

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    M2C_FIELD(sp, s32 *, 0x10) = arg2;
    temp_v0 = monkey_task_push(arg0, (s32) (void *)D_00533FE0, (s32) sp, (s32) monkey_blow_start, (s32) monkey_blow_update, (s32) monkey_blow_end);
    monkey_task_set_on_hit(temp_v0, (s32) monkey_blow_on_hit);
    monkey_task_set_callback124(temp_v0, (s32) monkey_blow_callback124);
    monkey_task_set_callback128(temp_v0, (s32) monkey_blow_callback128);
}
