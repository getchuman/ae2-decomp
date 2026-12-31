#include "common.h"
#include "ee_kernel_traps.h"
#include "game.h"

s32 iWakeupThread(s32 thread);

s32 vblank_handler(s32 arg0)
{
    if (arg0 == 3) {
        D_003B20A0.unk0++;
    } else {
        D_003B20A0.unk4 = (*(volatile u64 *) 0x12001000 >> 13) & 1;
        iWakeupThread(D_003B20A0.thread);
    }
    ee_exit_handler();
    return 1;
}
