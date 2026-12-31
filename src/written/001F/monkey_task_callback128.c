#include "common.h"
#include "monkey.h"

s32 monkey_task_callback128(MonkeyTask *task) {
    while (1) {
        s32 result = 5;
        MonkeyTask *next = task->child;
        task = next;
        if (next == NULL) {
            return result;
        }
        if (next->callback128 != 0 && next->start == 0) {
            return ((s32 (*)(MonkeyTask *)) next->callback128)(next);
        }
    }
}
