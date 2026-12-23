#include "common.h"

typedef struct {
    u32 PageMask;
    u32 EntryHi;
    u32 EntryLo0;
    u32 EntryLo1;
} TLBEntry;

typedef struct {
    s32 NumKernelTLBEntries;
    s32 NumDefaultTLBEntries;
    s32 NumExtendedTLBEntries;
    s32 NumWiredEntries;
    TLBEntry *kernelTLB;
    TLBEntry *defaultTLB;
    TLBEntry *extendedTLB;
} TLBInfo_t;

extern TLBInfo_t D_004E5378;
extern char D_0052C820[];
extern char D_0052C858[];
extern char D_0052C870[];
extern char D_0052C888[];

s32 kprintf(const char *fmt, ...);
void Exit(int status);
s32 _SetTLBEntry(s32 index, u32 PageMask, u32 EntryHi, u32 EntryLo0, u32 EntryLo1);

s32 InitTLB32MB(void)
{
    register s32 i asm("$25");
    s32 n;
    s32 j;
    TLBEntry *e;

    kprintf(D_0052C820,
                  D_004E5378.NumKernelTLBEntries - 1,
                  D_004E5378.NumKernelTLBEntries,
                  D_004E5378.NumKernelTLBEntries + D_004E5378.NumDefaultTLBEntries - 1,
                  D_004E5378.NumKernelTLBEntries + D_004E5378.NumDefaultTLBEntries,
                  D_004E5378.NumKernelTLBEntries + D_004E5378.NumDefaultTLBEntries + D_004E5378.NumExtendedTLBEntries - 1);

    asm volatile ("mtc0\t$0, $6");
    asm volatile ("sync.p");

    n = D_004E5378.NumKernelTLBEntries;
    i = 0;
    if (n > 48) {
        kprintf(D_0052C858);
        Exit(1);
    }
    e = D_004E5378.kernelTLB;
    for (; i < n; i++, e++) {
        _SetTLBEntry(i, e->PageMask, e->EntryHi, e->EntryLo0, e->EntryLo1);
    }

    n = i + D_004E5378.NumDefaultTLBEntries;
    if (n > 48) {
        kprintf(D_0052C870);
        Exit(1);
    }
    e = D_004E5378.defaultTLB;
    for (; i < n; i++, e++) {
        _SetTLBEntry(i, e->PageMask, e->EntryHi, e->EntryLo0, e->EntryLo1);
    }

    D_004E5378.NumWiredEntries = i;
    asm volatile ("mtc0\t%0, $6" : : "r" (i));
    asm volatile ("sync.p");

    if (D_004E5378.NumExtendedTLBEntries > 0) {
        n = i + D_004E5378.NumExtendedTLBEntries;
        if (n > 48) {
            kprintf(D_0052C888);
            Exit(1);
        }
        e = D_004E5378.extendedTLB;
        for (; i < n; i++, e++) {
            _SetTLBEntry(i, e->PageMask, e->EntryHi, e->EntryLo0, e->EntryLo1);
        }
    }

    for (j = i; j < 48; j++) {
        _SetTLBEntry(j, 0, 0xE0000000 + j * 0x2000, 0, 0);
    }
    return i;
}
