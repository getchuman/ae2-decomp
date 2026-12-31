#include "common.h"

/* An address without its upper four bits. */
static inline u32 physical(u32 address) {
    return (address << 4) >> 4;
}

/* Collapse successive links to the next 32-byte entry into a single link. */
void depth_list_link(u32 *table) {
    u32 entry;
    u32 first = 0;
    s32 left = 0xFFE;

    table += table[4];
    entry = *table;
    entry = physical(entry) | 0x30000000;
    do {
        u32 address = physical(entry);

        if (*(u32 *) (entry + 0x14) == address + 0x20) {
            if (!first) {
                first = entry;
            }
        } else if (first) {
            *(u32 *) (first + 0x14) = address;
            first = 0;
        }
        entry += 0x20;
    } while (--left >= 0);
    if (first && first != entry - 0x20) {
        *(u32 *) (first + 0x14) = physical(entry - 0x20);
    }
}
