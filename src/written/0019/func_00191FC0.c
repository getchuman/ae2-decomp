#include "common.h"

/* Entries are collected in one half while the other one is sent. The names are guesses. */
typedef struct {
    s32 address, unk4;
} Entry;

typedef struct {
    s32 index;
    s32 count;
    Entry entries[2][256];
    s128 packets[2][256];
} Buffers;

typedef struct {
    s32 unk0[4];
    s32 stat;
} DmaCommon;

void FlushCache(s32);

extern Buffers D_00538730;

void func_00191FC0(void) {
    if (D_00538730.count != 0) {
        /* matching device: the wait as a jump back; as a loop, the address is loaded before it. */
    wait:
        if (*(s32 *) 0x10009000 & 0x100) {
            goto wait;
        }
        *(s32 *) 0x10009020 = 0;
        *(s32 *) 0x10009030 = (s32) D_00538730.packets[D_00538730.index];
        ((volatile DmaCommon *) 0x1000E000)->stat = 2;
        FlushCache(0);
        *(s32 *) 0x10009000 = 0x145;
        D_00538730.count = 0;
        D_00538730.index = (D_00538730.index + 1) & 1;
    }
}
