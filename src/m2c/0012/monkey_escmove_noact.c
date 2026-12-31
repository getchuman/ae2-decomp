#include "common.h"
#include "m2c_macros.h"

s32 monkey_escmove_noact_update(s32, s32);
void monkey_escmove_noact_callback11C(s32, s32);
void monkey_task_set_callback11C(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E72E0[];

void monkey_escmove_noact(s32 arg0) {
    monkey_task_set_callback11C(monkey_task_push(arg0, (s32) (void *)D_004E72E0, 0, 0, (s32) monkey_escmove_noact_update, 0), (s32) monkey_escmove_noact_callback11C);
}
