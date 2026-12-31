#include "common.h"
#include "monkey.h"

void monkey_task_pop(MonkeyTask *);

/* Calls the child of a task: its `start` the first time, then its `update`. The child ends when one of them returns 2 or 3. */
s32 monkey_task_run(MonkeyTask *task, s32 arg1) {
    s32 (*start)(MonkeyTask *);
    s32 result;
    MonkeyTask *child;

    child = task->child;
    if (child != NULL) {
        start = (s32 (*)(MonkeyTask *)) child->start;
        result = 1;
        if (start != NULL) {
            result = start(child);
            child->start = 0;
        }
        if (!(result == 2 || result == 3)) {
            result = ((s32 (*)(MonkeyTask *, s32)) child->update)(child, arg1);
            child->updates++;
        }
        if (result == 2 || result == 3) {
            monkey_task_pop(task);
        }
        return result;
    }
    return 0;
}
