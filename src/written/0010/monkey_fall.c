#include "common.h"
s32 monkey_fall_start(s32);
s32 monkey_fall_update(s32, s32);
s32 monkey_fall_on_hit(void);
void monkey_task_set_on_hit(s32, void *);
s32 monkey_task_push(s32, void *, void *, void *, void *, s32);
extern char D_00533FF0[];
typedef struct { s128 unk0; u8 rest[0xF0]; } Work;

void monkey_fall(s32 arg0, s128 arg1) {
    Work work;

    work.unk0 = arg1;
    monkey_task_set_on_hit(monkey_task_push(arg0, D_00533FF0, &work, monkey_fall_start, monkey_fall_update, 0), monkey_fall_on_hit);
}
