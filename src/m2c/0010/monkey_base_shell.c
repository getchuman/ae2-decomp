#include "common.h"
#include "m2c_macros.h"

s32 monkey_base_shell_start(s32);
s32 monkey_base_shell_update(s32, s32);
s32 monkey_base_shell_on_hit(s32);
s32 monkey_base_shell_callback128(s32);
void monkey_task_set_on_hit(s32, s32);
void monkey_task_set_callback128(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E61A0[];

void monkey_base_shell(s32 arg0) {
    s32 temp_v0;

    temp_v0 = monkey_task_push(arg0, (s32) (void *)D_004E61A0, 0, (s32) monkey_base_shell_start, (s32) monkey_base_shell_update, 0);
    monkey_task_set_on_hit(temp_v0, (s32) monkey_base_shell_on_hit);
    monkey_task_set_callback128(temp_v0, (s32) monkey_base_shell_callback128);
}
