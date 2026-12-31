#include "common.h"
#include "m2c_macros.h"

s32 monkey_stun_start(s32);
s32 monkey_stun_update(s32, s32);
void monkey_stun_end(s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00533F88[];

void monkey_stun(s32 arg0) {
    monkey_task_push(arg0, (s32) (void *)D_00533F88, 0, (s32) monkey_stun_start, (s32) monkey_stun_update, (s32) monkey_stun_end);
}
