#include "common.h"
#include "m2c_macros.h"

s128 func_001B79C0(s32);
s32 func_0028EBD8(s32);
s32 func_002B43B8(s32);
void func_002B4428(s32);
s32 func_002B4600(s32, s32);

s32 func_002B4878(s32 arg0, s32 index, s32 force) {
    /* Matching device: retain the incoming index and force flag in saved registers,
     * and reuse a0 for the comparison constant and the lookup argument. */
    s32 base;
    s32 offset;
    s32 previous;
    register s32 current __asm__("$3");
    s32 owner;
    s32 state;
    s32 result;
    void *slot;
    register s32 six __asm__("$4");
    register s32 selection __asm__("$17") = index;
    register s32 forced __asm__("$18") = force;
    result = 1;
    if ((u32) selection >= 4U) {
        return result;
    } else {
        if (func_002B43B8(-1) == 0) {
            goto block_3;
        }
        previous = M2C_FIELD(arg0, s32 *, 0xB0C);
        goto block_6;
    block_3:
        return 1;
    block_6:
        if (previous != selection) {
            goto block_8;
        }
        result = 1;
        if (forced == 0) {
            return result;
        }
    block_8:
        /* Keep the offset calculation before both selection updates. */
        offset = selection * 4;
        __asm__ volatile("" : "+r"(offset));
        M2C_FIELD(arg0, s32 *, 0xB0C) = selection;
        M2C_FIELD(arg0, s32 *, 0xB10) = previous;
        /* Compute the base after saving the previous index. */
        __asm__ volatile("" : "+r"(arg0) : "m"(M2C_FIELD(arg0, s32 *, 0xB10)));
        base = arg0 + 0xC;
        slot = (void *)(offset + base);
        /* Keep the address, constant, and first slot read in retail order. */
        __asm__ volatile("" : "+r"(slot));
        six = 6;
        __asm__ volatile("" : : "r"(six));
        current = M2C_FIELD(slot, s32 *, 0xAF0);
        if (current != six) {
            goto block_14;
        }
        state = M2C_FIELD(arg0, s32 *, 0x364);
        /* Recompute the slot address on the special path. */
        __asm__ volatile("" : "+r"(offset), "+r"(base));
        if (state == 0x11) goto reload;
        if (state == 0x12) goto reload;
        if (!func_0028EBD8(six)) {
            M2C_FIELD(arg0, s8 *, 0xEC4) = 1;
        }
    reload:
        slot = (void *)(offset + base);
    block_14:
        owner = arg0;
        /* Leave the slot read in the call delay slot. */
        __asm__ volatile("" : "+r"(owner));
        func_002B4600(owner, M2C_FIELD(slot, s32 *, 0xAF0));
        func_001B79C0(0x17);
        func_002B4428(arg0);
        return 0;
    }
}
