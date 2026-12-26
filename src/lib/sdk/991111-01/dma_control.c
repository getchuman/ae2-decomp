#include "common.h"

#define REG32(addr) (*(volatile u32 *)(addr))

u32 func_0036AA70(u32 value)
{
    u32 *reg = (u32 *)0x1000e060;
    u32 old;
    /* matching device: keep the register read in the sentinel check delay slot. */
    __asm__("" : "+r"(reg));
    old = *reg;
    if (value != 0xffffffffU)
        *(u32 *)0x1000e060 = value;
    return old;
}

u32 sceDmaPause(volatile u32 *channel)
{
    u32 old;
    if (!REG32(0x1000f520))
        REG32(0x1000f590) = 0x1000;
    old = *channel;
    *channel = old & ~0x100U;
    {
        u32 *port = (u32 *)0x1000f590;
        /* matching device: the enable register write occupies the return delay slot. */
        __asm__("" : "+r"(port) : : "memory");
        *port = 0;
    }
    return old;
}
