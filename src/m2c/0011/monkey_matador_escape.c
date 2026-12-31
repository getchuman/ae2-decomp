#include "common.h"
#include "m2c_macros.h"

s32 monkey_matador_escape_start(s32);
s32 monkey_matador_escape_update(s32, s32);
void monkey_matador_escape_end(s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E6A90[];

void monkey_matador_escape(s32 arg0) {
    monkey_task_push(arg0, (s32) (void *)D_004E6A90, 0, (s32) monkey_matador_escape_start, (s32) monkey_matador_escape_update, (s32) monkey_matador_escape_end);
}
