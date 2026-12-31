#include "common.h"

typedef struct Block {
    s32 used;
    u32 size;
    struct Block *next;
    s32 unkC;
} Block; /* size 0x10 */

void *lmem_split(Block *block, u32 size) {
    Block *rest;

    size = (size + 7) & ~7;
    block->used = 1;
    if (block->size >= size + 0x18) {
        rest = (Block *)((u8 *)(block + 1) + size);
        rest->used = 0;
        rest->next = block->next;
        rest->size = block->size - size - 0x10;
        block->next = rest;
        block->size = size;
    }
    return block + 1;
}
