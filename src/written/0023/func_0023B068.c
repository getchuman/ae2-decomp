#include "common.h"

s32 func_0023B068(void) {
    /* Matching device: retain the unused retail stack frame. */
    u8 unused[0x40];
    __asm__ volatile("" : "=m"(unused));
    return 0;
}
