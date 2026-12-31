#include "common.h"
#include "ee_kernel_traps.h"

extern s32 D_00534838;
s32 DIntr(void);
s32 iWakeupThread(s32 thread);

s32 ipu_movie_vblank_handler(s32 arg0)
{
    DIntr();
    if (arg0 == 3) {
        iWakeupThread(D_00534838);
    }
    ee_exit_handler();
    return 1;
}
