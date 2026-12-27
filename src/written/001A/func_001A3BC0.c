#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern u32 D_005347A8;

void func_001A3BC0(void *data, void *heap) {
    register s32 used __asm__("$2");
    void *link;
    void *block;
    void *after;
    void *prev;
    void *next;

    if (heap == 0) {
        goto block_12;
    }
    if (0 == data) {
        goto block_12;
    } else {
        block = heap + 0x40;
    }
    goto check;
    do {
        block = M2C_FIELD(block, void **, 0);
check:
        ;
    } while (block != data - 0x40);
    M2C_FIELD(block, s32 *, 0xC) = 0;
    prev = M2C_FIELD(block, void **, 4);
    M2C_FIELD(heap, s32 *, 0x14) = (s32) (M2C_FIELD(heap, s32 *, 0x14) - 1);
    M2C_FIELD(heap, s32 *, 0xC) = (s32) (M2C_FIELD(heap, s32 *, 0xC) + M2C_FIELD(block, s32 *, 8) + 0x40);
    if (prev == NULL) {
        goto block_9;
    } else {
        if (M2C_FIELD(prev, s32 *, 0xC) != 0) {
            goto block_9;
        } else {
            M2C_FIELD(prev, void **, 0) = (void *) M2C_FIELD(block, void **, 0);
            M2C_FIELD(prev, s32 *, 8) = (M2C_FIELD(prev, s32 *, 8) + M2C_FIELD(block, s32 *, 8) + 0x40);
            block = M2C_FIELD(block, void **, 4);
            link = M2C_FIELD(block, void **, 0);
            M2C_FIELD(link, void **, 4) = block;
            M2C_FIELD(heap, s32 *, 0x10) = (s32) (M2C_FIELD(heap, s32 *, 0x10) - 1);
        }
    }
block_9:
    next = M2C_FIELD(block, void **, 0);
    used = M2C_FIELD(next, s32 *, 0xC);
    if (used != 0) {
        goto block_11;
    }
    /* Matching device: keep the used flag live to select a likely branch. */
    __asm__ volatile("" : : "r"(used));
    after = M2C_FIELD(next, void **, 0);
    M2C_FIELD(block, void **, 0) = after;
    M2C_FIELD(block, s32 *, 8) = (M2C_FIELD(block, s32 *, 8) + M2C_FIELD(next, s32 *, 8) + 0x40);
    M2C_FIELD(after, void **, 4) = block;
    M2C_FIELD(heap, s32 *, 0x10) = (M2C_FIELD(heap, s32 *, 0x10) - 1);
block_11:
    D_005347A8 = 1;
block_12:
    return;
}
