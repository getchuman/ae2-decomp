#include "common.h"
s32 monkey_base_falldown_start(s32);
s32 monkey_base_falldown_update(s32, s32);
s32 monkey_base_falldown_on_hit(s32);
void monkey_task_set_on_hit(s32, void *);
s32 monkey_task_push(s32, void *, void *, void *, void *, s32);
extern char D_004E61C0[];
typedef struct { s128 unk0; u8 rest[0xF0]; } Work;

void monkey_base_falldown(s32 arg0, s128 arg1) {
    Work work;

    work.unk0 = arg1;
    monkey_task_set_on_hit(monkey_task_push(arg0, D_004E61C0, &work, monkey_base_falldown_start, monkey_base_falldown_update, 0), monkey_base_falldown_on_hit);
}
