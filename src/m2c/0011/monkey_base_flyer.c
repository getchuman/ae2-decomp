#include "common.h"
#include "m2c_macros.h"

s32 monkey_base_flyer_start(s32);
s32 monkey_base_flyer_update(s32, s32);
void monkey_base_flyer_end(s32);
void monkey_base_flyer_callback118(s32);
s32 monkey_base_flyer_on_hit(s32);
void monkey_task_set_callback118(s32, s32);
void monkey_task_set_on_hit(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E6980[];

void monkey_base_flyer(s32 arg0, s128 arg1) {
    u8 sp[0x100];
    s32 temp_v0;

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    temp_v0 = monkey_task_push(arg0, (s32) (void *)D_004E6980, (s32) sp, (s32) monkey_base_flyer_start, (s32) monkey_base_flyer_update, (s32) monkey_base_flyer_end);
    monkey_task_set_callback118(temp_v0, (s32) monkey_base_flyer_callback118);
    monkey_task_set_on_hit(temp_v0, (s32) monkey_base_flyer_on_hit);
}
