#include "common.h"
#include "ee_kernel_traps.h"

extern s32 D_003B20A0[];
s32 iResumeThread(s32 thread);
s32 iSuspendThread(s32 thread);

void func_001A20C0(s32 arg0, s32 arg1, s32 arg2)
{
    if (arg2 != 0) {
        iSuspendThread(D_003B20A0[3]);
    } else {
        iResumeThread(D_003B20A0[3]);
    }
    ee_exit_handler();
}
