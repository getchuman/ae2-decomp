#include "common.h"
#include "monkey.h"

extern MonkeyTask *D_005365C4; /* the free tasks */

typedef struct { u64 words[32]; } Work;

/* Starts a task as the child of another one. `work` is copied into the new task if it is given. */
s32 monkey_task_push(MonkeyTask *task, s32 name, s32 work, s32 start, s32 update, s32 end) {
    MonkeyTask *child = D_005365C4;

    D_005365C4 = child->next_free;
    child->owner = task->owner;
    child->name = name;
    child->start = start;
    child->update = update;
    child->end = end;
    child->next_free = NULL;
    child->child = NULL;
    child->callback118 = 0;
    child->callback11C = 0;
    child->on_hit = 0;
    child->callback124 = 0;
    child->callback128 = 0;
    child->callback12C = 0;
    child->step = 0;
    child->updates = 0;
    if (work != 0) {
        *(Work *) child->work = *(Work *) work;
    }
    task->child = child;
    return (s32) child;
}
