#include "common.h"
#include "ee_kernel_traps.h"

s32 iWakeupThread(s32 thread);

void func_00377B70(s32 arg0, s32 arg1, s32 arg2)
{
    iWakeupThread(arg2);
    ee_exit_handler();
}
