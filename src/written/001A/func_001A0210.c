#include "common.h"

void func_001A0210(void) {
    register u32 mask __asm__("$7") = 0x10000;
    volatile u32 *enable = (volatile u32 *)0x1000F590;
    /* Match the register allocation for the DMA reset sequence. */
    register volatile u32 *vif __asm__("$2") = (volatile u32 *)0x10009000;
    register volatile u32 *gif __asm__("$3") = (volatile u32 *)0x1000A000;
    register volatile u32 *reset __asm__("$4") = (volatile u32 *)0x10003C10;
    *enable = mask;
    *vif = 0;
    *gif = 0;
    *reset = 1;
    *enable = 0;
}
