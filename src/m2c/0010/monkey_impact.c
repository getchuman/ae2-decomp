#include "common.h"
#include "m2c_macros.h"

s32 monkey_impact_start(s32);
s32 monkey_impact_update(s32, s32);
void monkey_impact_callback118(s32);
void monkey_task_set_callback118(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00533FF8[];

void monkey_impact(s32 arg0) {
    monkey_task_set_callback118(monkey_task_push(arg0, (s32) (void *)D_00533FF8, 0, (s32) monkey_impact_start, (s32) monkey_impact_update, 0), (s32) monkey_impact_callback118);
}
