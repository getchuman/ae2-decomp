#include "common.h"
#include "m2c_macros.h"

void func_001A88A8(void *buffer, s32 amount)
{
    s32 available = M2C_FIELD(buffer, s32 *, 0x50004);
    /* Match the saved count in a2 while selecting the amount to consume. */
    register s32 left __asm__("$6") = available;
    if (amount < available)
        available = amount;
    left -= available;
    M2C_FIELD(buffer, s32 *, 0x50004) = left;
}
