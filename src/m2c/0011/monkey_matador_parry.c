#include "common.h"
#include "m2c_macros.h"

s32 monkey_matador_parry_start(s32);
s32 monkey_matador_parry_update(s32, s32);
s32 monkey_matador_parry_on_hit(s32);
s32 monkey_matador_parry_callback128(s32);
void monkey_task_set_on_hit(s32, s32);
void monkey_task_set_callback128(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 start_work(s32 owner, s32 first, s32 second, s32 name, s32 work, s32 last) { return monkey_task_push(owner, name, work, first, second, last); }
extern M2C_UNK D_004E6A10[];

void monkey_matador_parry(s32 arg0, s32 arg1, s128 arg2, s32 arg3) {
    u8 sp[0x100];
    s32 temp_v0;

    M2C_FIELD(sp, s32 *, 0x0) = arg1;
    M2C_FIELD(sp, s128 *, 0x10) = arg2;
    M2C_FIELD(sp, s32 *, 0x20) = arg3;
    temp_v0 = start_work(arg0, (s32) monkey_matador_parry_start, (s32) monkey_matador_parry_update, (s32) (void *)D_004E6A10, (s32) sp, 0);
    monkey_task_set_on_hit(temp_v0, (s32) monkey_matador_parry_on_hit);
    monkey_task_set_callback128(temp_v0, (s32) monkey_matador_parry_callback128);
}
