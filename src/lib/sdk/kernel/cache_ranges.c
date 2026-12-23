/* Write back or drop a range of the data cache, whole lines of 64 bytes, with interrupts forbidden. */
#include "common.h"
#include "ee_kernel_traps.h"

s32 DIntr(void);
s32 EIntr(void);
void func_0039D370(u32 first, u32 last);
void func_0039D4B0(u32 first, u32 last);

void SyncDCache(u32 first, u32 last)
{
    u32 enabled = ee_status();

    enabled &= STATUS_EIE;
    if (enabled) {
        DIntr();
    }
    func_0039D370(first & 0xFFFFFFC0, last & 0xFFFFFFC0);
    if (enabled) {
        EIntr();
    }
}

void InvalidDCache(u32 first, u32 last)
{
    u32 enabled = ee_status();

    enabled &= STATUS_EIE;
    if (enabled) {
        DIntr();
    }
    func_0039D4B0(first & 0xFFFFFFC0, last & 0xFFFFFFC0);
    if (enabled) {
        EIntr();
    }
}
