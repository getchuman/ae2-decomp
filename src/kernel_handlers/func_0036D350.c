#include "common.h"
#include "ee_kernel_traps.h"

s32 iSignalSema(s32 sema);

void func_0036D350(s32 arg0, s32 arg1, s32 arg2)
{
    iSignalSema(arg2);
    ee_exit_handler();
}
