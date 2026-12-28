#include "common.h"

/* Disable interrupts and return the previous Status.EIE bit.
 * Matching devices: keep the mask load in the loop and preserve both
 * return paths through a0, including the already-disabled case. */
s32 DIntr(void)
{
    register u32 status __asm__("$3");
    u32 current;
    register s32 wasEnabled __asm__("$4");
    __asm__ volatile("mfc0 %0, $12" : "=r"(status));
    status &= 0x10000;
    wasEnabled = status != 0;
    if (status) {
        do {
            register u32 mask __asm__("$3");
            __asm__ volatile("di");
            __asm__ volatile("sync.p");
            __asm__ volatile("mfc0 %0, $12" : "=r"(current));
            mask = 0x10000;
            __asm__("" : "+r"(mask));
            current &= mask;
        } while (current);
    } else {
        __asm__ volatile("" ::: "$3");
        wasEnabled = 0;
        __asm__("" : "+r"(wasEnabled));
        return wasEnabled;
    }
    return wasEnabled;
}
