#include "common.h"

typedef struct {
    s128 name;
    void (*callback)(void *);
    u8 pad[12];
} Handler;

extern Handler D_0053B840[];

typedef struct {
    u8 pad[0x50];
    s32 offset;
    u8 reserved[5];
    u8 handler;
    u8 tail[6];
} Entry;

typedef struct {
    u8 pad[0x58];
    s32 offset;
    u8 *base;
} Header;

extern Header *D_00536378;
extern u8 *D_00536364;
extern void func_00192840(u8 *);

void func_001929E8(void) {
    u8 lookup[256];
    Entry *entries = (Entry *)(D_00536364 + D_00536378->offset);
    /* Keep the current entry in v1. */
    register Entry *p __asm__("$3");
    register s32 offset __asm__("$3");
    register s32 i __asm__("$16");
    /* Preserve the lookup result in v0. */
    register s32 index __asm__("$2");
    func_00192840(lookup);
    for (i = 0; i < 256;) {
        index = lookup[i];
        i++;
        if (index != 255) {
            /* Matching device: keep index scaling after the sentinel test. */
            __asm__ volatile("" : "+r"(index));
            offset = index * 3;
            p = (Entry *)((u8 *)entries + (offset << 5));
            if (p->handler != 255) {
                D_0053B840[p->handler].callback(D_00536378->base + p->offset);
            }
        }
    }
}
