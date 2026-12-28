#include "common.h"

void func_001A0210(void) {
    u32 mask = 0x10000;
    volatile u32 *enable = (volatile u32 *)0x1000F590;
    register volatile u32 *vif = (volatile u32 *)0x10009000;
    volatile u32 *gif = (volatile u32 *)0x1000A000;
    volatile u32 *reset = (volatile u32 *)0x10003C10;
    *enable = mask;
    *vif = 0;
    *gif = 0;
    *reset = 1;
    *enable = 0;
}
