#include "common.h"
#include "monkey.h"

s32 monkey_task_callback12C(MonkeyTask *task, void *arg) {
    MonkeyTask *next;
    while (1) {
        next = task->child;
        task = next;
        if (!next) {
            return 5;
        }
        if (next->callback12C && !next->start) {
            return ((s32 (*)(MonkeyTask *, void *)) next->callback12C)(next, arg);
        }
    }
}
