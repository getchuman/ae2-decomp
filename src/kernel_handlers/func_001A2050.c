#include "common.h"
#include "ee_kernel_traps.h"

extern s32 D_003B20A0[];
s32 iWakeupThread(s32 thread);

s32 func_001A2050(s32 arg0)
{
    if (arg0 == 3) {
        D_003B20A0[0]++;
    } else {
        D_003B20A0[1] = (*(volatile u64 *) 0x12001000 >> 13) & 1;
        iWakeupThread(D_003B20A0[3]);
    }
    ee_exit_handler();
    return 1;
}
