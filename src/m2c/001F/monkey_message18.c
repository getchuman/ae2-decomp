#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"

s32 monkey_task(s32) __attribute__((pure));
s32 monkey_task_callback124(s32);
s32 monkey_message18(s32 arg0, s32 *arg1) {
    return monkey_task_callback124(monkey_task(arg1[0])) == 4 ? 3 : 0;
}
