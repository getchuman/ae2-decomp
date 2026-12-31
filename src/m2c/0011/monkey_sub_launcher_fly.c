#include "common.h"
#include "m2c_macros.h"

s32 monkey_sub_launcher_fly_start(s32);
s32 monkey_sub_launcher_fly_update(s32, s32);
void monkey_sub_launcher_fly_end(s32);
s32 monkey_sub_launcher_fly_on_hit(s32);
void monkey_task_set_on_hit(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E6470[];

void monkey_sub_launcher_fly(s32 arg0, s128 arg1) {
    u8 sp[0x100];

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    monkey_task_set_on_hit(monkey_task_push(arg0, (s32) (void *)D_004E6470, (s32) sp, (s32) monkey_sub_launcher_fly_start, (s32) monkey_sub_launcher_fly_update, (s32) monkey_sub_launcher_fly_end), (s32) monkey_sub_launcher_fly_on_hit);
}
