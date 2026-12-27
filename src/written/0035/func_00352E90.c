#include "common.h"
#include "m2c_macros.h"

/* Collapse successive links to the next 32-byte entry into a single link. */
void func_00352E90(u32 *table) {
    /* Matching device: keep the loaded link in a1 and mask its address through v0. */
    u32 slot = (u32)table + table[4] * 4;
    register u32 raw __asm__("$5") = *(u32 *)slot;
    register u32 addressBits __asm__("$2") = (raw << 4) >> 4;
    register u32 entry __asm__("$5") = addressBits | 0x30000000;
    u32 first = 0;
    s32 left = 0xFFE;

    do {
        u32 address = (entry << 4) >> 4;
        if (M2C_MEMBER(entry, u32 *, 0x14) == address + 0x20) {
            if (!first) {
                first = entry;
            }
        } else if (first) {
            M2C_MEMBER(first, u32 *, 0x14) = address;
            first = 0;
        }
        entry += 0x20;
    } while (--left >= 0);
    if (first && first != entry - 0x20) {
        M2C_MEMBER(first, u32 *, 0x14) = ((entry - 0x20) << 4) >> 4;
    }
}
