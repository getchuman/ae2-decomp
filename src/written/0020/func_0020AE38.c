#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0020AE38(void) {
    u8 unused[0x60];
    /* Matching device: retain the original unused stack frame. */
    __asm__ volatile("" : "=m"(unused));
    return 0;
}
