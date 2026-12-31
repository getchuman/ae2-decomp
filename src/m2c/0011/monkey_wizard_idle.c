#include "common.h"
#include "m2c_macros.h"

s32 monkey_wizard_idle_start(s32);
s32 monkey_wizard_idle_update(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E6FE0[];

void monkey_wizard_idle(s32 arg0) {
    monkey_task_push(arg0, (s32) (void *)D_004E6FE0, 0, (s32) monkey_wizard_idle_start, (s32) monkey_wizard_idle_update, 0);
}
