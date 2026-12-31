#include "common.h"

s32 monkey_task_run(s32, s32);

s32 monkey_base_run_update(s32 arg0, s32 arg1) {
    monkey_task_run(arg0, arg1);
    return 1;
}
