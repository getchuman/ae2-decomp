#include "common.h"
#include "m2c_macros.h"

s32 monkey_cyborg_hover_start(s32);
s32 monkey_cyborg_hover_update(s32, s32);
void monkey_cyborg_hover_end(s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E6600[];

void monkey_cyborg_hover(s32 arg0) {
    monkey_task_push(arg0, (s32) (void *)D_004E6600, 0, (s32) monkey_cyborg_hover_start, (s32) monkey_cyborg_hover_update, (s32) monkey_cyborg_hover_end);
}
