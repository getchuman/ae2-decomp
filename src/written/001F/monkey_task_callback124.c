#include "common.h"
#include "monkey.h"

s32 monkey_task_callback124(MonkeyTask *task) {
    while (1) {
        s32 result = 5;
        MonkeyTask *next = task->child;
        task = next;
        if (next == NULL) {
            return result;
        }
        if (next->callback124 != 0 && next->start == 0) {
            return ((s32 (*)(MonkeyTask *)) next->callback124)(next);
        }
    }
}
