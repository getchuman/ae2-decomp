#include "common.h"
#include "monkey.h"

void monkey_task_set_callback128(MonkeyTask *task, s32 arg1) {
    task->callback128 = arg1;
}
