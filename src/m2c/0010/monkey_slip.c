#include "common.h"
#include "m2c_macros.h"

s32 monkey_slip_start(s32);
s32 monkey_slip_update(s32);
void monkey_slip_end(s32);
s32 monkey_slip_on_hit(void);
s32 monkey_slip_callback124(void);
s32 monkey_slip_callback128(void);
void monkey_task_set_on_hit(s32, s32);
void monkey_task_set_callback124(s32, s32);
void monkey_task_set_callback128(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00533FE8[];

void monkey_slip(s32 arg0) {
    s32 temp_v0;

    temp_v0 = monkey_task_push(arg0, (s32) (void *)D_00533FE8, 0, (s32) monkey_slip_start, (s32) monkey_slip_update, (s32) monkey_slip_end);
    monkey_task_set_on_hit(temp_v0, (s32) monkey_slip_on_hit);
    monkey_task_set_callback124(temp_v0, (s32) monkey_slip_callback124);
    monkey_task_set_callback128(temp_v0, (s32) monkey_slip_callback128);
}
