#include "common.h"
#include "monkey.h"

s32 monkey_task_owner(MonkeyTask *task) {
    return (s32) task->owner;
}
