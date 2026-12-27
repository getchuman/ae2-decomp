#include "common.h"

s32 func_001DA650(s128);
s32 func_001DA8C8(s32);
void func_001DA8D0(s32, s32);
s32 func_0033B780(s32);

void func_00337BE0(s128 name, s32 enabled) {
    /* Matching device: pins and empty barriers keep each flag constant in
       its own branch and finish the mask before restoring saved registers. */
    s32 handle = func_0033B780(func_001DA650(name));
    if (handle) {
        register s32 flags __asm__("$5") = func_001DA8C8(handle);
        register s32 mask __asm__("$3") = 0xEFFFFFFF;
        register s32 set __asm__("$2");
        register s32 target __asm__("$4") = handle;
        if (!enabled) {
            __asm__ volatile("" ::: "$2");
            set = 0x08000000;
        } else {
            __asm__ volatile("" ::: "$2");
            set = 0x10000000;
            mask = -2;
        }
        flags |= set;
        flags &= mask;
        __asm__ volatile("" : "+r"(flags) : : "memory");
        func_001DA8D0(target, flags);
    }
}
