#include "common.h"
#include "ee_kernel_traps.h"
#include "game.h"

s32 iResumeThread(s32 thread);
s32 iSuspendThread(s32 thread);

void main_thread_alarm_handler(s32 arg0, s32 arg1, s32 arg2)
{
    if (arg2 != 0) {
        iSuspendThread(D_003B20A0.thread);
    } else {
        iResumeThread(D_003B20A0.thread);
    }
    ee_exit_handler();
}
