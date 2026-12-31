#include "common.h"
#include "monkey.h"

void monkey_task_set_on_hit(MonkeyTask *task, s32 arg1) {
    task->on_hit = arg1;
}
