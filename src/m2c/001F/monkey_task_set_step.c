#include "common.h"
#include "monkey.h"

void monkey_task_set_step(MonkeyTask *task, s32 arg1) {
    task->step = arg1;
}
