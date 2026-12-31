#include "common.h"
#include "m2c_macros.h"

s32 monkey_banana_approach_start(s32);
s32 monkey_banana_approach_update(s32, s32);
void monkey_banana_approach_callback11C(s32, s32);
void monkey_task_set_callback11C(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 start_work(s32 owner, s32 first, s32 second, s32 name, s32 work, s32 last) { return monkey_task_push(owner, name, work, first, second, last); }
extern M2C_UNK D_004E5E90[];

void monkey_banana_approach(s32 arg0, s128 arg1, s128 arg2, s32 arg3) {
    u8 sp[0x100];

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    M2C_FIELD(sp, s128 *, 0x10) = arg2;
    M2C_FIELD(sp, s32 *, 0x20) = arg3;
    monkey_task_set_callback11C(start_work(arg0, (s32) monkey_banana_approach_start, (s32) monkey_banana_approach_update, (s32) (void *)D_004E5E90, (s32) sp, 0), (s32) monkey_banana_approach_callback11C);
}
