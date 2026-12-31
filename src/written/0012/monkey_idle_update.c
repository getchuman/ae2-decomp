#include "common.h"

extern s32 monkey_task_step(void *);
extern s32 monkey_task_has_child(void *);
extern void monkey_idlemove(void *, s128, s32);
extern s32 monkey_task_run(void *, s32);

s32 monkey_idle_update(void *obj, s32 flags) {
again:
    {
        s32 status = monkey_task_step(obj);
        if ((flags & 1) && !monkey_task_has_child(obj)) {
            return 2;
        }
        if (status) {
            return 3;
        }
        if (!monkey_task_has_child(obj)) {
            monkey_idlemove(obj, 0, 0);
        }
        monkey_task_run(obj, flags);
    }
    if (!monkey_task_has_child(obj)) {
        goto again;
    }
    return 1;
}
