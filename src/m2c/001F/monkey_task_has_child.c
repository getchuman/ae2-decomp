#include "common.h"
#include "monkey.h"

s32 monkey_task_has_child(MonkeyTask *task) {
    return (s32) task->child != 0;
}
