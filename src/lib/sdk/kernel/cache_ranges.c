/* Write back or drop a range of the data cache, whole lines of 64 bytes, with interrupts forbidden. */
#include "common.h"
#include "ee_kernel_traps.h"

s32 DIntr(void);
s32 EIntr(void);

/* Goes through all lines of both ways and treats those whose address lies in the range. */
#define VISIT_LINES(operation)                          \
    s32 index;                                          \
    u32 tag;                                            \
                                                        \
    for (index = 0; index < 4096; index += 64) {        \
        ee_sync();                                      \
        EE_CACHE(DXLTG, 0, index);                      \
        ee_sync();                                      \
        tag = ee_tag_lo();                              \
        tag &= 0xFFFFF000;                              \
        tag += index;                                   \
        if (!(tag < first) && !(last < tag)) {          \
            ee_sync();                                  \
            EE_CACHE(operation, 0, index);              \
            ee_sync();                                  \
        }                                               \
        ee_sync();                                      \
        EE_CACHE(DXLTG, 1, index);                      \
        ee_sync();                                      \
        tag = ee_tag_lo();                              \
        tag &= 0xFFFFF000;                              \
        tag += index;                                   \
        if (!(tag < first) && !(last < tag)) {          \
            ee_sync();                                  \
            EE_CACHE(operation, 1, index);              \
            ee_sync();                                  \
        }                                               \
        ee_sync();                                      \
    }

void _sceSDC(u32 first, u32 last)
{
    VISIT_LINES(DXWBIN)
}

void SyncDCache(u32 first, u32 last)
{
    u32 enabled = ee_status();

    enabled &= STATUS_EIE;
    if (enabled) {
        DIntr();
    }
    _sceSDC(first & 0xFFFFFFC0, last & 0xFFFFFFC0);
    if (enabled) {
        EIntr();
    }
}

void _sceIDC(u32 first, u32 last)
{
    VISIT_LINES(DXIN)
}

void InvalidDCache(u32 first, u32 last)
{
    u32 enabled = ee_status();

    enabled &= STATUS_EIE;
    if (enabled) {
        DIntr();
    }
    _sceIDC(first & 0xFFFFFFC0, last & 0xFFFFFFC0);
    if (enabled) {
        EIntr();
    }
}
